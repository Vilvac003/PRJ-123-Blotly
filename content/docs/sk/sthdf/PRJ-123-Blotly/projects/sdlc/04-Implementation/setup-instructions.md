---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-11-02T15:50:52.787470+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY --------------------------------------------------------

# ID generuje CLI / skript

# Unikátne UUID – generuje skript
guid: "bee914cd-4633-4d0e-bddf-accf1115757f"


# 🧭 CONTEXT ---------------------------------------------------------

# DAO / doména (knife, sdlc, q12, 7ds...) dopĺňa skript
dao: "sthdf"

# Názov zápisu – dopĺňa používateľ
title: "setup instructions"

# Krátky popis – dopĺňa používateľ (voliteľné)
description: "Postup zostavenia Blotly"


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
tags: []


# 🌍 LOCALIZATION -----------------------------------------------------

# Jazyk dokumentu – doplní skript podľa štruktúry
locale: "sk"


# 🕒 LIFECYCLE --------------------------------------------------------

# Dátum vytvorenia – generuje skript
created: "2026-11-02 16:50"

# Dátum poslednej úpravy – dopĺňa človek
modified: "2026-11-16 15:00"

# Stav dokumentu – default "backlog"
status: "done"

# Viditeľnosť – default "public"
privacy: "public"


# ⚖ INTELLECTUAL PROPERTY -------------------------------------------

# Držiteľ práv k obsahu – dopĺňa skript
rights_holder_content: "Viliam Vachan, Tomáš Majerník"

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

# ⚙️ Setup Instructions

## 1. 3D tlač
- Materiál PLA alebo PETG, vrstva 0,2 mm.
- Skrinku a kazetu tlačte **čiernym** filamentom, aby optika zostala svetlotesná.
- Skrinku tlačte hore nohami, puzdro odberníka čiapočkou nadol a piest pätou nadol.

## 2. Zapojenie na breadboarde
Zapájajte po krokoch a po každom kroku si overte, že displej funguje.

**Krok 1 – ESP32-C3 a OLED (kroky 1 až 16):**

![Prvý test](../../../img/wiring-first-test.jpg)

**Krok 2 – pridajte senzor BH1750 (kroky 17 a 18):**

![Druhý test](../../../img/wiring-second-test.jpg)

**Krok 3 – úplné zapojenie** (tranzistor s bielou LED, stavová LED, tlačidlo):

![Úplné zapojenie](../../../img/wiring-breadboard-layout.jpg)

Čísla pinov:

| Funkcia | Pin ESP32-C3 |
|---------|--------------|
| I²C SDA (BH1750, OLED) | GPIO6 |
| I²C SCL (BH1750, OLED) | GPIO7 |
| Biela LED (cez 2N2222) | GPIO4 |
| Stavová LED – červená | GPIO3 |
| Stavová LED – zelená | GPIO0 |
| Tlačidlo | GPIO1 |

OLED a BH1750 sú napájané z 3,3 V. Pin 5 V ide len cez rezistor 100 Ω k bielej LED (spína ju tranzistor 2N2222). Dvojfarebná stavová LED má pre každú farbu rezistor 330 Ω.

## 3. Firmvér
Do ESP32-C3 sa nahrá firmvér napísaný v Arduine. Používa knižnice BH1750 a U8g2. Pri chybnom zapojení senzora firmvér vypíše „BH1750 not found – Check SDA=6 SCL=7 – VCC=3V3, GND“. Po správnom spustení displej zobrazí „Sebum meter test – Insert CLEAN strip and press button“. Čo firmvér robí, je popísané v [prezentácii](../../../presentation/index.md).

## 4. Prvé meranie
1. Po zapnutí firmvér otestuje LED (červená, zelená, biela) a prečíta I²C zbernicu. Displej zobrazí **„Sebum meter test – Insert CLEAN strip and press button“** a stavová LED svieti na červeno (zatiaľ nie je referencia).
2. **Prvé stlačenie tlačidla = referencia.** Pri vypnutej a zapnutej bielej LED senzor BH1750 zmeria „dark“ a „lit“ (každé ako priemer z 5 odčítaní), referencia je `lit − dark`. Displej: **„Reference saved 841 lx – Now insert a sample“**, stavová LED sa rozsvieti na zeleno.
3. **Každé ďalšie stlačenie = vzorka.** Vloží sa papierik so vzorkou a stlačí sa tlačidlo. Displej ukáže „Sample 1 (vs clean)“ a priepustnosť papierika v % voči referencii, v ukážke **142.7 %** (dark 78, lit 1278).
4. **Dlhé stlačenie (1,5 s)** referenciu zmaže a postup začína odznova.

Stavová LED: červená = chýba referencia alebo je chyba, zelená = pripravené, oranžová (obe farby) = senzor je presvietený („SATURATED“). Výsledky sa zároveň posielajú do sériového monitora (115200) ako CSV.

## 5. Osadenie do skrinky
Po vytlačení vložte senzor do vrecka pod optickým tunelom, LED do vývrtu nad tunelom a uzatvorte veko štyrmi skrutkami M3×8. Do odberníka vložte pružinu a zaistite piest čapom (skrutka M3).

---
**Navigation:** [⬆️ Up](./index.md) · [🏠 Home](../index.md)
