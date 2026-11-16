---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-11-02T15:50:53.673394+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY --------------------------------------------------------

# ID generuje CLI / skript

# Unikátne UUID – generuje skript
guid: "e299986b-b8b4-490c-a8e6-3890a6494348"


# 🧭 CONTEXT ---------------------------------------------------------

# DAO / doména (knife, sdlc, q12, 7ds...) dopĺňa skript
dao: "sthdf"

# Názov zápisu – dopĺňa používateľ
title: "project outcomes"

# Krátky popis – dopĺňa používateľ (voliteľné)
description: "Stav a výstupy projektu Blotly"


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
created: "2026-11-02 16:50"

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

# 📦 Project Outcomes

> Stav k 16. 11. 2026: **funkčný prototyp** je hotový a odskúšaný na ukážkovom meraní.

## 🔖 Stav projektu
**Funguje:**
- Optické meranie: referencia čistého papierika a meranie vzorky, výsledok v % voči referencii (ukážka: 841 lx, výsledok 142,7 %).
- Firmvér na ESP32-C3 vedie používateľa cez OLED displej, stavová LED mení farbu podľa stavu a pri chybe senzora vypíše diagnostiku.
- 3D model všetkých dielov (STL, GLB), diagramy v Enterprise Architect, plagát a dokumentácia.

**Ďalší krok:** osadenie do vytlačenej 3D skrinky, opakovateľnosť merania (viac meraní) a porovnanie s referenčným prístrojom.

## 🧩 Výstupy podľa SDLC / V-modelu
1. **Business požiadavky:** lacný merač mastnoty vlasov pre bežného používateľa, otvorený a zostaviteľný doma. ([Požiadavky](../../projects/sdlc/01-Requirements/index.md))
2. **Top Level Architecture:** mikrokontrolér + LED + svetelný senzor + OLED + tlačidlo.
3. **Solution Architecture:** ESP32-C3 (I²C zbernica zdieľaná BH1750 a OLED), biela LED spínaná 2N2222, napájanie cez USB-C.
4. **Analysis:** porovnanie troch princípov (kapacitný, optický, kamerový), zvolený optický.
5. **Design:** [`hardware/model.py`](https://github.com/Vilvac003/PRJ-123-Blotly/blob/main/hardware/model.py), STL a GLB, diagramy v [`models/`](https://github.com/Vilvac003/PRJ-123-Blotly/tree/main/models).
6. **Implementation:** zapojenie na breadboarde, firmvér, funkčný prototyp.
7. **Verification & Testing:** referencia (841 lx), meranie vzorky (142,7 %), diagnostika senzora. Opakovateľnosť a porovnanie s referenčným prístrojom sú ďalší krok.
8. **Operation:** [používateľská príručka](../../projects/sdlc/08-Documentation/user-guide.md).

## 🏆 Finálny produkt
- Repozitár: [https://github.com/Vilvac003/PRJ-123-Blotly](https://github.com/Vilvac003/PRJ-123-Blotly)
- Plagát: [`poster/blotly.pdf`](https://github.com/Vilvac003/PRJ-123-Blotly/blob/main/poster/blotly.pdf)
- Video merania:

[![Ukážka merania](../../img/demo-strip.jpg)](../../video/blotly-demo.mp4)

▶ [Video: celý postup merania (22 s)](../../video/blotly-demo.mp4) · [Video: úvodná obrazovka (3 s)](../../video/blotly-start.mp4)

![Zapojený prototyp](../../img/real-breadboard-overview.jpg)

![Schéma zapojenia](../../img/wiring-breadboard-layout.jpg)

| Veličina | Hodnota v ukážke |
|----------|------------------|
| Referencia čistého papierika | 841 lx |
| Vzorka – dark (LED vypnutá) | 78 |
| Vzorka – lit (LED zapnutá) | 1278 |
| Výsledok (priepustnosť) | **142,7 %** (= 100 × (1278 − 78) / 841) |

Čistý papierik je referencia (100 %). Vyšší výsledok znamená, že papierik prepúšťa viac svetla, teda nasiakol viac mazu.

## 🧭 Porovnanie s Project Summary
| Plán | Stav |
|------|------|
| Princíp a návrh | ✅ hotové |
| 3D model | ✅ hotové (úprava na BH1750 je v zozname vylepšení) |
| Prototyp | ✅ funkčný na breadboarde, 3D skrinka je ďalší krok |
| Firmvér a meranie | ✅ referencia a meranie vzorky v % |
| Dokumentácia a prezentácia | ✅ slides, SDLC, diagramy, plagát |

## Navigácia
- [↩️ Späť](../index.md)
