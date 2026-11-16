---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-11-02T15:50:53.570395+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY --------------------------------------------------------

# ID generuje CLI / skript

# Unikátne UUID – generuje skript
guid: "5a00a17c-300e-4260-ac48-0e688eb3aa8e"


# 🧭 CONTEXT ---------------------------------------------------------

# DAO / doména (knife, sdlc, q12, 7ds...) dopĺňa skript
dao: "sthdf"

# Názov zápisu – dopĺňa používateľ
title: "final presentation"

# Krátky popis – dopĺňa používateľ (voliteľné)
description: "Záverečná prezentácia projektu Blotly"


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

# 🎬 Final Presentation

## 🔖 Stav projektu
**Funkčný prototyp** meria referenciu čistého papierika a vzorku a výsledok ukazuje na displeji v % voči referencii.

[![Ukážka merania](../../img/demo-strip.jpg)](../../video/blotly-demo.mp4)

▶ [Video: celý postup merania (22 s)](../../video/blotly-demo.mp4) · [Video: úvodná obrazovka (3 s)](../../video/blotly-start.mp4)

## 🧩 Výstupy podľa SDLC / V-modelu
1. **Business požiadavky** – lacný merač mastnoty vlasov
2. **Top Level Architecture** – ESP32-C3, LED, svetelný senzor, OLED, tlačidlo
3. **Solution Architecture** – I²C zbernica, LED cez 2N2222, USB-C
4. **Analysis** – porovnanie optického, kapacitného a kamerového princípu
5. **Design** – parametrický 3D model ([`hardware/`](https://github.com/Vilvac003/PRJ-123-Blotly/tree/main/hardware)), diagramy v Enterprise Architect
6. **Implementation** – zapojenie na breadboarde, firmvér, funkčný prototyp
7. **Verification & Testing** – referencia 841 lx, vzorka 142,7 %, diagnostika senzora
8. **Operation** – [používateľská príručka](../../projects/sdlc/08-Documentation/user-guide.md)

## 🏆 Finálny produkt
- Repozitár: [https://github.com/Vilvac003/PRJ-123-Blotly](https://github.com/Vilvac003/PRJ-123-Blotly)
- Slides: [Prezentácia](../../presentation/index.md)
- Plagát: [`poster/blotly.pdf`](https://github.com/Vilvac003/PRJ-123-Blotly/blob/main/poster/blotly.pdf)
- Fotky a schémy: [Project Outcomes](../project-outcomes/index.md)

| Veličina | Hodnota v ukážke |
|----------|------------------|
| Referencia čistého papierika | 841 lx |
| Vzorka – dark (LED vypnutá) | 78 |
| Vzorka – lit (LED zapnutá) | 1278 |
| Výsledok (priepustnosť) | **142,7 %** (= 100 × (1278 − 78) / 841) |

Čistý papierik je referencia (100 %). Vyšší výsledok znamená, že papierik prepúšťa viac svetla, teda nasiakol viac mazu.

## 🧭 Porovnanie s Project Summary
- Plán: funkčný prototyp, prezentácia a dokumentácia do januára.
- Skutočnosť: funkčný prototyp na breadboarde s firmvérom je hotový, dokumentácia aj prezentácia sú hotové. Zostáva osadenie do 3D skrinky a overenie opakovateľnosti.

## ⏱️ Časovanie
- 10–12 minút prezentácia + Q&A

## Navigácia
- [↩️ Späť](../index.md)
