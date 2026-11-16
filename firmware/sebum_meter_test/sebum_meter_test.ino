/*
  Sebum meter - first bench test
  ESP32-C3 SuperMini + BH1750 (GY-302) + 0.96" I2C OLED + white LED + bicolor LED + button

  What it does
    - On boot: scans the I2C bus and prints what it finds (Serial Monitor, 115200).
    - First button press  = REFERENCE: measures a clean strip and stores it.
    - Every next press     = SAMPLE: shows transmittance relative to the reference, in %.
                             Oily paper lets more light through, so expect > 100 %.
    - Long press (1.5 s)   = clear the reference.
    Each measurement reads the sensor with the white LED off (dark) and on (lit),
    5 readings each, and uses lit - dark. Results also go to Serial as CSV.

  Wiring (see breadboard_layout.png)
    I2C SDA  GPIO6   -> OLED SDA, BH1750 SDA
    I2C SCL  GPIO7   -> OLED SCL, BH1750 SCL
    3V3              -> OLED VCC, BH1750 VCC      GND -> both GND
    White LED GPIO4  -> 1k -> 2N2222 base; 5V -> 100R -> LED anode, LED cathode -> collector,
                        emitter -> GND
    Bicolor   GPIO3  -> 330R -> red leg,  GPIO0 -> 330R -> green leg, middle leg -> GND
    Button    GPIO1  -> button -> GND (internal pull-up)

  Arduino IDE setup
    Boards Manager: "esp32" by Espressif.  Board: "ESP32C3 Dev Module"
    (or "Nologo ESP32C3 Super Mini" if listed).  Tools > USB CDC On Boot: Enabled.
    Libraries: "BH1750" by Christopher Laws, "U8g2" by olikraus.
    If upload fails: hold BOOT, tap RESET, release BOOT, upload again.
*/

#include <Wire.h>
#include <BH1750.h>
#include <U8g2lib.h>

// ---------------------------------------------------------------- pins
constexpr int PIN_SDA   = 6;
constexpr int PIN_SCL   = 7;
constexpr int PIN_LED_W = 4;    // white measuring LED (through 2N2222)
constexpr int PIN_LED_R = 3;    // bicolor red
constexpr int PIN_LED_G = 0;    // bicolor green
constexpr int PIN_BTN   = 1;    // to GND, internal pull-up

// ---------------------------------------------------------------- settings
constexpr int   SAMPLES       = 5;     // readings averaged per LED state
constexpr uint8_t MTREG       = 31;    // BH1750 sensitivity: 31 = lowest (default 69), avoids saturation
constexpr unsigned long LONG_PRESS_MS = 1500;
constexpr unsigned long LED_SETTLE_MS = 30;
const float SAT_LUX = 0.98f * 65535.0f / 1.2f * (69.0f / MTREG);  // sensor full scale

BH1750 light;
U8G2_SSD1306_128X64_NONAME_F_HW_I2C oled(U8G2_R0, U8X8_PIN_NONE, PIN_SCL, PIN_SDA);

uint8_t bhAddr = 0;
bool    oledOk = false;
bool    haveRef = false;
float   refNet = 0;
int     sampleNo = 0;

struct Reading { float dark, lit, net; bool sat; };

// ---------------------------------------------------------------- helpers
void status(bool red, bool green) {
  digitalWrite(PIN_LED_R, red);
  digitalWrite(PIN_LED_G, green);
}

void showLines(const char* l1, const char* l2 = "", const char* l3 = "", const char* l4 = "") {
  if (!oledOk) return;
  oled.clearBuffer();
  oled.setFont(u8g2_font_6x12_tr);
  oled.drawStr(0, 12, l1);
  oled.drawStr(0, 28, l2);
  oled.drawStr(0, 44, l3);
  oled.drawStr(0, 60, l4);
  oled.sendBuffer();
}

void showBig(const char* title, const char* big, const char* footer) {
  if (!oledOk) return;
  oled.clearBuffer();
  oled.setFont(u8g2_font_6x12_tr);
  oled.drawStr(0, 12, title);
  oled.setFont(u8g2_font_logisoso24_tr);
  oled.drawStr(0, 44, big);
  oled.setFont(u8g2_font_6x12_tr);
  oled.drawStr(0, 62, footer);
  oled.sendBuffer();
}

float readLux() {
  light.configure(BH1750::ONE_TIME_HIGH_RES_MODE);   // triggers one conversion
  while (!light.measurementReady(true)) delay(1);
  return light.readLightLevel();                      // < 0 means I2C error
}

float readAvg(bool ledOn) {
  digitalWrite(PIN_LED_W, ledOn ? HIGH : LOW);
  delay(LED_SETTLE_MS);
  float sum = 0;
  for (int i = 0; i < SAMPLES; i++) {
    float v = readLux();
    if (v < 0) return v;
    sum += v;
  }
  return sum / SAMPLES;
}

bool measure(Reading& m) {
  status(false, false);                 // status LED off so it can't add light
  m.dark = readAvg(false);
  m.lit  = readAvg(true);
  digitalWrite(PIN_LED_W, LOW);
  if (m.dark < 0 || m.lit < 0) return false;
  m.net = m.lit - m.dark;
  m.sat = m.lit >= SAT_LUX;
  return true;
}

void idleStatus() { status(!haveRef, haveRef); }   // red = no reference yet, green = ready

// ---------------------------------------------------------------- button actions
void onPress(bool longPress) {
  char a[32], b[32], c[32];

  if (longPress) {
    haveRef = false;
    sampleNo = 0;
    showLines("Reference cleared", "", "Insert CLEAN strip", "and press button");
    Serial.println("# reference cleared");
    idleStatus();
    return;
  }

  showLines("Measuring...");
  Reading m;
  if (!measure(m)) {
    showLines("Sensor error", "", "Check BH1750 wiring");
    Serial.println("# sensor error");
    status(true, false);
    return;
  }

  snprintf(c, sizeof c, "dark %.0f lit %.0f", m.dark, m.lit);

  if (m.sat) {
    showLines("SATURATED", "Too much light:", "use 220-470R on LED", c);
    Serial.printf("%lu,sat,%.1f,%.1f,%.1f,\n", millis(), m.dark, m.lit, m.net);
    status(true, true);                 // orange
    return;
  }

  if (!haveRef) {
    if (m.net < 20) {
      showLines("Too dark", "Is the white LED on?", "Check transistor", c);
      Serial.printf("%lu,dark,%.1f,%.1f,%.1f,\n", millis(), m.dark, m.lit, m.net);
      status(true, false);
      return;
    }
    refNet = m.net;
    haveRef = true;
    snprintf(a, sizeof a, "%.0f lx", refNet);
    showBig("Reference saved", a, "Now insert a sample");
    Serial.println("time_ms,type,dark_lx,lit_lx,net_lx,transmittance_pct");
    Serial.printf("%lu,ref,%.1f,%.1f,%.1f,100.0\n", millis(), m.dark, m.lit, m.net);
  } else {
    float t = 100.0f * m.net / refNet;
    sampleNo++;
    snprintf(a, sizeof a, "Sample %d (vs clean)", sampleNo);
    snprintf(b, sizeof b, "%.1f %%", t);
    showBig(a, b, c);
    Serial.printf("%lu,sample,%.1f,%.1f,%.1f,%.1f\n", millis(), m.dark, m.lit, m.net, t);
  }
  idleStatus();
}

// ---------------------------------------------------------------- setup / loop
void setup() {
  Serial.begin(115200);
  delay(1500);

  pinMode(PIN_LED_W, OUTPUT); digitalWrite(PIN_LED_W, LOW);
  pinMode(PIN_LED_R, OUTPUT);
  pinMode(PIN_LED_G, OUTPUT);
  pinMode(PIN_BTN, INPUT_PULLUP);

  // LED self-test: red, green, white
  status(true, false); delay(300);
  status(false, true); delay(300);
  status(false, false);
  digitalWrite(PIN_LED_W, HIGH); delay(300); digitalWrite(PIN_LED_W, LOW);

  Wire.begin(PIN_SDA, PIN_SCL);
  Serial.println("\nI2C scan:");
  uint8_t oledAddr = 0;
  for (uint8_t addr = 1; addr < 127; addr++) {
    Wire.beginTransmission(addr);
    if (Wire.endTransmission() == 0) {
      Serial.printf("  found 0x%02X\n", addr);
      if (addr == 0x3C || addr == 0x3D) oledAddr = addr;
      if (addr == 0x23 || addr == 0x5C) bhAddr = addr;
    }
  }
  Serial.printf("OLED: %s   BH1750: %s\n", oledAddr ? "OK" : "NOT FOUND", bhAddr ? "OK" : "NOT FOUND");

  if (oledAddr) {
    oled.setI2CAddress(oledAddr * 2);   // U8g2 wants the 8-bit address
    oledOk = oled.begin();
  }

  if (!bhAddr || !light.begin(BH1750::ONE_TIME_HIGH_RES_MODE, bhAddr, &Wire)) {
    showLines("BH1750 not found", "", "Check SDA=6 SCL=7", "VCC=3V3, GND");
    Serial.println("# BH1750 init failed");
    status(true, false);
    while (true) delay(1000);
  }
  light.setMTreg(MTREG);

  showLines("Sebum meter test", "", "Insert CLEAN strip", "and press button");
  idleStatus();
}

void loop() {
  static bool wasDown = false;
  static unsigned long downAt = 0;

  bool down = digitalRead(PIN_BTN) == LOW;
  if (down && !wasDown) downAt = millis();
  if (!down && wasDown) {
    unsigned long held = millis() - downAt;
    if (held > 30) onPress(held >= LONG_PRESS_MS);   // ignore contact bounce
  }
  wasDown = down;
  delay(5);
}
