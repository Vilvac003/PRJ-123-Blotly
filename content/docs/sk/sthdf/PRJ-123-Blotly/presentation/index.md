---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-11-02T15:50:53.520344+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY --------------------------------------------------------

# ID generuje CLI / skript

# Unikátne UUID – generuje skript
guid: "c0762a6d-0726-4b7b-972e-6e961402a567"


# 🧭 CONTEXT ---------------------------------------------------------

# DAO / doména (knife, sdlc, q12, 7ds...) dopĺňa skript
dao: "sthdf"

# Názov zápisu – dopĺňa používateľ
title: "Prezentácia / Slides"

# Krátky popis – dopĺňa používateľ (voliteľné)
description: "Prezentácia projektu Blotly"


# 👥 AUTHORSHIP ------------------------------------------------------

# Hlavný autor – z globálneho configu
author: "Viliam Vachan"

# Zoznam autorov – generuje skript
authors:
  - "Viliam Vachan"
  - "Tomáš Majerník"


# 🗂 CLASSIFICATION ---------------------------------------------------

# Nadradená kategória – môže doplniť používateľ
category: ""

# Typ dokumentu (guide, case, tutorial...) – používateľ (voliteľné)
type: ""

# Priorita (low/medium/high) – voliteľné
priority: ""

# Tagy – odporúča sa 2–6 tagov.
# Typy tagov:
#   - rámce: knife, 7ds, sdlc, q12
#   - účel: tutorial, guide, pattern, case-study
#   - téma: git, backup, ai, communication
#   - úroveň: beginner, intermediate, advanced
tags: ["sthdf","blotly"]


# 🌍 LOCALIZATION -----------------------------------------------------

# Jazyk dokumentu – doplní skript podľa štruktúry
locale: "sk"


# 🕒 LIFECYCLE --------------------------------------------------------

# Dátum vytvorenia – generuje skript
created: "2026-11-02 18:30"

# Dátum poslednej úpravy – dopĺňa človek
modified: "2026-11-16 15:00"

# Stav dokumentu – default "backlog"
status: "done"

# Viditeľnosť – default "public"
privacy: "public"


# ⚖ INTELLECTUAL PROPERTY -------------------------------------------

# Držiteľ práv k obsahu – dopĺňa skript
rights_holder_content: "Viliam Vachan"

# Systémový vlastník práv
rights_holder_system: "CAA / KNIFE / LetItGrow"

# Licencia
license: "CC-BY-NC-SA-4.0"

# Disclaimer
disclaimer: "Use at your own risk. Methods provided as-is; participation is voluntary and context-aware."

# Copyright
copyright: "© 2025 Roman Kazicka"


# 🔗 ORIGIN / PROVENANCE ---------------------------------------------

# Repozitár pôvodu
origin_repo: ""

# URL pôvodného repozitára
origin_repo_url: ""

# Commit pôvodu
origin_commit: ""

# Branch pôvodu
origin_branch: ""

# Systém pôvodu (CAA/KNIFE/STHDF…)
origin_system: "CAA"

# Pôvodný autor
origin_author: "Roman Kazicka"

# Importovaný zdroj
origin_imported_from: ""

# Dátum importu
origin_import_date: ""


# 🧱 RESERVED ---------------------------------------------------------

fm_reserved1: ""
fm_reserved2: ""
---

<!-- SDLC_INSTANCE_ID: PRJ-123-Blotly -->

# PRJ-123 — Presentation

## Blotly — Umyť dnes? Zmeraj, nehádaj.

![Blotly zostava](../img/blotly-assembled.png)

*Stav k 16. 11. 2026: **funkčný prototyp** na breadboarde meria a výsledok zobrazuje na displeji. 3D skrinka je navrhnutá (STL), prototyp zatiaľ beží bez nej.*

## Ukážka funkčného prototypu

[![Ukážka merania](../img/demo-strip.jpg)](../video/blotly-demo.mp4)

▶ [Video: celý postup merania (22 s)](../video/blotly-demo.mp4) · [Video: úvodná obrazovka (3 s)](../video/blotly-start.mp4)

Firmvér vedie používateľa krok za krokom (texty na displeji):

1. Po zapnutí firmvér otestuje LED (červená, zelená, biela) a prečíta I²C zbernicu. Displej zobrazí **„Sebum meter test – Insert CLEAN strip and press button“** a stavová LED svieti na červeno (zatiaľ nie je referencia).
2. **Prvé stlačenie tlačidla = referencia.** Pri vypnutej a zapnutej bielej LED senzor BH1750 zmeria „dark“ a „lit“ (každé ako priemer z 5 odčítaní), referencia je `lit − dark`. Displej: **„Reference saved 841 lx – Now insert a sample“**, stavová LED sa rozsvieti na zeleno.
3. **Každé ďalšie stlačenie = vzorka.** Vloží sa papierik so vzorkou a stlačí sa tlačidlo. Displej ukáže „Sample 1 (vs clean)“ a priepustnosť papierika v % voči referencii, v ukážke **142.7 %** (dark 78, lit 1278).
4. **Dlhé stlačenie (1,5 s)** referenciu zmaže a postup začína odznova.

Stavová LED: červená = chýba referencia alebo je chyba, zelená = pripravené, oranžová (obe farby) = senzor je presvietený („SATURATED“). Výsledky sa zároveň posielajú do sériového monitora (115200) ako CSV.

| Veličina | Hodnota v ukážke |
|----------|------------------|
| Referencia čistého papierika | 841 lx |
| Vzorka – dark (LED vypnutá) | 78 |
| Vzorka – lit (LED zapnutá) | 1278 |
| Výsledok (priepustnosť) | **142,7 %** (= 100 × (1278 − 78) / 841) |

Čistý papierik je referencia (100 %). Vyšší výsledok znamená, že papierik prepúšťa viac svetla, teda nasiakol viac mazu.

## Popis riešenia

Mastnotu vlasov dnes posudzujeme od oka a profesionálne sebumetre (napr. Sebumeter SM 815) sú pre bežného človeka drahé. **Blotly** zopakuje ich princíp lacno a otvorene: zmatňujúci papierik odoberie z vlasov maz a stane sa priesvitným, LED ho presvieti a svetelný senzor zmeria prejdené svetlo.

![Motivácia a hodnota](../img/motivation.svg)

### Motivácia a business diagram

Zainteresované strany, motivačné faktory, cieľ, požiadavky a business proces (ArchiMate, Enterprise Architect).

![Business diagram](../img/ea-business.png)

### Business class diagram

Doménový model: používateľ, meranie, papierik, kazeta a zariadenie (UML trieda, Enterprise Architect).

![Business class diagram](../img/ea-business-class.png)

## Súčiastky

![Súčiastky z objednávky](../img/real-components.jpg)

*Súčiastky pred zapojením: rezistory, tranzistory, tlačidlá, OLED, svetelné senzory, LED, breadboard, prepojovacie káble a ESP32-C3.*

| Časť | Súčiastka | Orientačná cena |
|------|-----------|-----------------|
| Riadenie | ESP32-C3 SuperMini | — |
| Senzor | svetelný senzor BH1750 (I²C) | — |
| Displej | OLED 0,96″ 128×64 I²C (LaskaKit) | 5,25 € |
| Osvetlenie | biela LED 5 mm, 3 mm dvojfarebná stavová LED | — |
| Spínanie LED | tranzistor 2N2222 ×2 | 0,05 €/ks |
| Rezistory | sada 30 hodnôt × 20 ks (100 Ω, 330 Ω, 1 kΩ) | 2,90 € |
| Prepojenie | breadboard 830 (1,60 €), prepojovacie káble (2,20 €) | 3,80 € |
| Ovládanie | tlačidlo 12×12×4,3 mm | 0,08 € |
| Mechanika | tlačná pružina 0,8×8,3×60 mm (Ložiská ELM) | 1,08 € + poštovné |
| Spotrebný materiál | zmatňujúce papieriky (Notino) | 2,40 € |
| Skrutky | 4× M3×8 (veko), 1× M3×10 (čap odberníka) | v železiarstve |
| 3D tlač | čierny PLA alebo PETG | podľa tlačiarne |

*Ceny sú z nákupného zoznamu a sú orientačné, celkovo vychádza zariadenie približne na ~30 €. Poštovné sa pripočítava zvlášť.*

## Analýza a počiatočný návrh

Porovnali sme tri spôsoby merania mastnoty:

| Princíp | Náročnosť | Presnosť | Spotrebný materiál |
|---------|-----------|----------|--------------------|
| **Optický** (papierik + LED + senzor) | stredná | vysoká, najspoľahlivejší na tuk | áno (papieriky) |
| Kapacitný / odporový (elektródy) | nízka | nízka až stredná, ruší ho pot a vlhkosť | nie |
| Kamerový (mikroskop + softvér) | vysoká | stredná, dobré na vizualizáciu | nie |

Zvolili sme **optický princíp**, lebo je najbližšie profesionálnym prístrojom a dá sa postaviť lacno. Potvrdil sa aj v praxi (pozri ukážku vyššie).

## Návrh

### Princíp merania

![Princíp merania](../img/principle.svg)

### Digitálne dvojča

Digitálne dvojča tvorí parametrický 3D model, konfigurácia a namerané údaje. Z modelu sa generujú STL a GLB súbory, podľa ktorých sa vyrobí fyzické zariadenie.

![Digitálne dvojča](../img/ea-digital-twin.png)

### Technologický diagram

Komponenty systému a ich rozhrania: ESP32-C3, I²C zbernica, senzor, displej, LED, tlačidlo a skrinka (ArchiMate).

![Technologický diagram](../img/ea-technology.png)

### Architektúra

![Architektúra Blotly](../img/architecture.svg)

Komponenty firmvéru a hardvéru (UML komponentový diagram):

![Architektúra – komponenty](../img/ea-architecture.png)

ESP32-C3 riadi všetko: cez I²C komunikuje so svetelným senzorom a OLED displejom, cez GPIO spína LED a číta tlačidlo. LED je spínaná tranzistorom 2N2222, aby svietila stabilne zo 5 V.

![Spínanie LED](../img/led-driver.svg)

### Zapojenie na breadboarde

| Funkcia | Pin ESP32-C3 |
|---------|--------------|
| I²C SDA (BH1750, OLED) | GPIO6 |
| I²C SCL (BH1750, OLED) | GPIO7 |
| Biela LED (cez 2N2222) | GPIO4 |
| Stavová LED – červená | GPIO3 |
| Stavová LED – zelená | GPIO0 |
| Tlačidlo | GPIO1 |

OLED a BH1750 sú napájané z 3,3 V. Pin 5 V ide len cez rezistor 100 Ω k bielej LED (spína ju tranzistor 2N2222). Dvojfarebná stavová LED má pre každú farbu rezistor 330 Ω.

![Zapojenie na breadboarde](../img/wiring-breadboard-layout.jpg)

Zapájanie prebiehalo po krokoch. Prvý test: len ESP32 a OLED.

![Prvý test – ESP32 a OLED](../img/wiring-first-test.jpg)

Druhý test: pribudol senzor BH1750.

![Druhý test – ESP32, OLED a BH1750](../img/wiring-second-test.jpg)

### Konštrukcia

Všetky diely sú parametricky modelované v Pythone ([`hardware/model.py`](https://github.com/Vilvac003/PRJ-123-Blotly/blob/main/hardware/model.py)) a tlačia sa z PLA alebo PETG. Skrinka a kazeta sú **čierne**, aby optika zostala svetlotesná.

![Rozložený model](../img/blotly-exploded.png)

| Diel | Účel |
|------|------|
| `base_body` (95×60×34 mm) | skrinka s optickým tunelom, otvormi pre OLED, tlačidlo a USB-C |
| `base_plate` | spodné veko na 4 skrutky M3 |
| `cassette` (26×56 mm) | nosič papierika s oknom 12×12 mm |
| `sampler_sleeve`, `sampler_piston` | pružinový odberník, ktorý pritlačí kazetu s rovnakým tlakom |

3D súbory: [STL na tlač](https://github.com/Vilvac003/PRJ-123-Blotly/tree/main/hardware/stl), [GLB náhľady](https://github.com/Vilvac003/PRJ-123-Blotly/tree/main/hardware/glb).

## Firmvér

Firmvér (Arduino, ESP32-C3) je v repozitári: [`firmware/sebum_meter_test`](https://github.com/Vilvac003/PRJ-123-Blotly/tree/main/firmware/sebum_meter_test). Používa knižnice BH1750 a U8g2. Pri každom meraní odčíta senzor 5× so zhasnutou LED („dark“) a 5× so svietiacou LED („lit“) a použije rozdiel. Nastavená je najnižšia citlivosť senzora, aby sa nepresvietil. Výsledky idú aj do sériového monitora ako CSV.

| Hlásenie na displeji | Význam |
|----------------------|--------|
| `BH1750 not found – Check SDA=6 SCL=7 – VCC=3V3, GND` | senzor sa pri štarte nenašiel, firmvér sa zastaví |
| `Sensor error` | chyba čítania senzora |
| `Too dark – Is the white LED on?` | referencia je príliš tmavá (rozdiel pod 20 lx), skontrolujte bielu LED a tranzistor |
| `SATURATED – Too much light` | senzor je presvietený, použite väčší rezistor (220 až 470 Ω) k LED |

## Správanie systému

Postup merania, komunikácia komponentov a stavy firmvéru sú namodelované v Enterprise Architect a zodpovedajú správaniu prototypu.

Aktivitný diagram:

![Aktivitný diagram](../img/ea-activity.png)

Sekvenčný diagram (jedno meranie):

![Sekvenčný diagram](../img/ea-sequence.png)

Stavový diagram firmvéru:

![Stavový diagram](../img/ea-state.png)

Prípady použitia:

![Use case diagram](../img/ea-usecase.png)

## Verzovanie a workflow

- Zdrojový kód a modely sú v GitHub repozitári [https://github.com/Vilvac003/PRJ-123-Blotly](https://github.com/Vilvac003/PRJ-123-Blotly).
- Dokumentácia je v Markdowne a publikuje sa cez Docusaurus.
- Diagramy sú vytvorené v Enterprise Architect. Model je v súbore [`models/PRJ-123-Blotly.qea`](https://github.com/Vilvac003/PRJ-123-Blotly/blob/main/models/PRJ-123-Blotly.qea).
- 3D model je generovaný skriptom, takže zmena rozmeru sa premietne do všetkých dielov.

## Používateľská príručka

![Postup používania](../img/workflow.svg)

1. **Referencia:** vložte čistý papierik pod LED a stlačte tlačidlo. Displej potvrdí „Reference saved“.
2. **Odber:** odberníkom pritlačte papierik na vlasy alebo pokožku hlavy.
3. **Meranie:** vložte papierik so vzorkou a stlačte tlačidlo. LED presvieti papierik a BH1750 zmeria svetlo (každé ďalšie stlačenie je ďalšia vzorka).
4. **Výsledok:** displej ukáže priepustnosť v % voči čistému papieriku. Vyššie číslo znamená viac mazu.
5. **Nová referencia:** podržte tlačidlo 1,5 s, referencia sa zmaže.

Ak firmvér nenájde senzor, vypíše diagnostiku a výzvu na kontrolu zapojenia:

![Diagnostika: BH1750 not found](../img/real-bh1750-not-found.jpg)

## Testovanie

| Test | Výsledok |
|------|----------|
| Referencia čistého papierika | ✅ 841 lx |
| Meranie vzorky | ✅ 142,7 % (dark 78, lit 1278) |
| Diagnostika chýbajúceho senzora | ✅ „BH1750 not found – Check SDA=6 SCL=7 – VCC=3V3, GND“ |
| Opakovateľnosť (viac meraní) a porovnanie s referenčným prístrojom | ⏳ ďalší krok |

## Finálny prototyp

Elektronika je zapojená na breadboarde podľa schémy vyššie (zatiaľ bez 3D skrinky):

![Zapojený prototyp na breadboarde](../img/real-breadboard-overview.jpg)

![Detail zapojenia](../img/real-breadboard-detail.jpg)

ESP32-C3 SuperMini s prispájkovanými pinmi:

![ESP32-C3 s prispájkovanými pinmi](../img/real-esp32-soldered.jpg)

Plagát projektu:

![Plagát Blotly](../img/poster-preview.png)

## Záver a budúci vývoj

- **Hotové:** princíp, 3D model, výber súčiastok, funkčný prototyp na breadboarde s firmvérom, ukážkové meranie, diagramy, dokumentácia, plagát.
- **Ďalší krok:** osadenie do vytlačenej 3D skrinky, viac meraní (opakovateľnosť) a porovnanie s referenčným prístrojom.
- **Nápady do budúcna:** ukladanie histórie meraní, mobilná aplikácia, rozlíšenie úrovní (suché / normálne / mastné) podľa nameraných percent.

---
**Navigation:** [🏠 Home](../index.md) · [SDLC](../projects/sdlc/index.md)
