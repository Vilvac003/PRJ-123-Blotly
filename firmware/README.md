# Blotly – firmvér (ESP32-C3)

Skica `sebum_meter_test/sebum_meter_test.ino` pre ESP32-C3 SuperMini, senzor BH1750, OLED 0,96″ (SSD1306, I²C), bielu LED (cez 2N2222), dvojfarebnú stavovú LED a tlačidlo.

## Ako to funguje
- Po štarte firmvér otestuje LED (červená, zelená, biela) a prečíta I²C zbernicu.
- **Prvé stlačenie tlačidla = referencia** (čistý papierik). Zmeria sa „dark“ (biela LED vypnutá) a „lit“ (zapnutá), každé ako priemer z 5 odčítaní, referencia je `lit − dark`.
- **Každé ďalšie stlačenie = vzorka.** Displej ukáže priepustnosť v % voči referencii: `100 · (lit − dark) / referencia`. Mastnejší papierik prepúšťa viac svetla, preto sa očakáva hodnota nad 100 %.
- **Dlhé stlačenie (1,5 s)** zmaže referenciu.
- Výsledky idú do sériového monitora (115200) ako CSV: `time_ms,type,dark_lx,lit_lx,net_lx,transmittance_pct`.

## Zapojenie (piny)
| Funkcia | Pin |
|---|---|
| I²C SDA (OLED, BH1750) | GPIO6 |
| I²C SCL (OLED, BH1750) | GPIO7 |
| Biela LED (cez 1 kΩ na bázu 2N2222) | GPIO4 |
| Stavová LED – červená (cez 330 Ω) | GPIO3 |
| Stavová LED – zelená (cez 330 Ω) | GPIO0 |
| Tlačidlo (proti GND, interný pull-up) | GPIO1 |

## Arduino IDE
- Boards Manager: „esp32“ od Espressif, doska „ESP32C3 Dev Module“, *USB CDC On Boot: Enabled*.
- Knižnice: „BH1750“ (Christopher Laws) a „U8g2“ (olikraus).
- Ak sa nahrávanie nepodarí: podržte BOOT, stlačte RESET, pustite BOOT a nahrajte znova.

## Hlásenia na displeji
| Displej | Význam |
|---|---|
| `BH1750 not found` | senzor sa pri štarte nenašiel, firmvér sa zastaví |
| `Sensor error` | chyba čítania senzora |
| `Too dark` | referencia je príliš tmavá (rozdiel pod 20 lx), skontrolujte bielu LED a tranzistor |
| `SATURATED` | senzor je presvietený, použite väčší rezistor (220 až 470 Ω) k LED |
