---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-11-02T15:50:52.439290+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY --------------------------------------------------------

# ID generuje CLI / skript

# Unikátne UUID – generuje skript
guid: "8fe510f8-1d9f-487a-8878-e6be3684f75f"


# 🧭 CONTEXT ---------------------------------------------------------

# DAO / doména (knife, sdlc, q12, 7ds...) dopĺňa skript
dao: "sthdf"

# Názov zápisu – dopĺňa používateľ
title: "sdlc"

# Krátky popis – dopĺňa používateľ (voliteľné)
description: "Blotly – prehľad SDLC fáz"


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

# 🧭 Project Summary – SDLC v9 (Full Lifecycle)

**V skratke:** Blotly je lacný merač mastnoty vlasov. Zmatňujúci papierik z vlasov nasaje maz, LED ho presvieti a svetelný senzor zmeria, koľko svetla prešlo. Čím viac mazu, tým viac svetla. Číslo ukáže displej. **Prototyp funguje**, môžete si ho pozrieť na videu.

Táto časť je **technická dokumentácia**: požiadavky, analýza, návrh vrátane diagramov z Enterprise Architect, implementácia, testy a nasadenie. Jednoduché vysvetlenie s obrázkami je v [prezentácii](../../presentation/index.md).

| Etapa | Stav |
|-------|------|
| [1. Requirements](./01-Requirements/index.md) | ✅ hotové |
| [2. Analysis](./02-Analysis/index.md) | ✅ hotové (porovnanie princípov) |
| [3. Design](./03-Design/index.md) | ✅ hotové (diagramy, 3D model, zapojenie) |
| [4. Implementation](./04-Implementation/index.md) | ✅ funkčný prototyp |
| [5. Testing](./05-Testing/index.md) | ✅ základný funkčný test, ďalšie testy plánované |
| [6. Deployment](./06-Deployment/index.md) | ✅ video, plagát |
| [7. Maintenance](./07-Maintenance/index.md) | 🔄 zoznam vylepšení |
| [8. Documentation](./08-Documentation/index.md) | ✅ hotové |
| [9. Change Management](./09-ChangeManagement/index.md) | ✅ záznam zmien |

[![Ukážka merania](../../img/demo-strip.jpg)](../../video/blotly-demo.mp4)

▶ [Video: celý postup merania (22 s)](../../video/blotly-demo.mp4) · [Video: úvodná obrazovka (3 s)](../../video/blotly-start.mp4)

---
**Navigation:** [🏠 Home](../../index.md)
