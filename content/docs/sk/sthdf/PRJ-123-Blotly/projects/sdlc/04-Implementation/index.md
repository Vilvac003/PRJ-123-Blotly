---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-11-02T15:50:52.765773+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY --------------------------------------------------------

# ID generuje CLI / skript

# Unikátne UUID – generuje skript
guid: "beaf1db3-33ef-4bc9-aa2e-7a31abc5637e"


# 🧭 CONTEXT ---------------------------------------------------------

# DAO / doména (knife, sdlc, q12, 7ds...) dopĺňa skript
dao: "sthdf"

# Názov zápisu – dopĺňa používateľ
title: "04 Implementation"

# Krátky popis – dopĺňa používateľ (voliteľné)
description: "Implementácia Blotly"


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

# 04 Implementation

| Časť | Stav |
|------|------|
| 3D model (`hardware/model.py`, STL, GLB) | ✅ hotové |
| Súčiastky | ✅ k dispozícii |
| Zapojenie na breadboarde | ✅ hotové |
| Firmvér pre ESP32-C3 | ✅ v repozitári (`firmware/`), beží na prototype |
| Funkčný prototyp (referencia + meranie vzorky) | ✅ funguje, pozri video |
| Tlač a osadenie do 3D skrinky | ⏳ ďalší krok (model a STL sú hotové) |

- [Použité technológie](./used-technologies.md)
- [Postup zostavenia](./setup-instructions.md)
- [Štruktúra kódu](./code-structure.md)

## Video a fotky

[![Ukážka merania](../../../img/demo-strip.jpg)](../../../video/blotly-demo.mp4)

▶ [Video: celý postup merania (22 s)](../../../video/blotly-demo.mp4) · [Video: úvodná obrazovka (3 s)](../../../video/blotly-start.mp4)

![Zapojený prototyp](../../../img/real-breadboard-overview.jpg)

![Detail zapojenia](../../../img/real-breadboard-detail.jpg)

![ESP32-C3 s prispájkovanými pinmi](../../../img/real-esp32-soldered.jpg)

---
**Navigation:** [⬆️ Up](../index.md) · [🏠 Home](../../../index.md)
