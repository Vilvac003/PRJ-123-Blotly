---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-11-02T15:50:53.643870+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY --------------------------------------------------------

# ID generuje CLI / skript

# Unikátne UUID – generuje skript
guid: "cd6cf9c8-c5dd-4347-a520-70e6104c8d47"


# 🧭 CONTEXT ---------------------------------------------------------

# DAO / doména (knife, sdlc, q12, 7ds...) dopĺňa skript
dao: "sthdf"

# Názov zápisu – dopĺňa používateľ
title: "pitch presentation"

# Krátky popis – dopĺňa používateľ (voliteľné)
description: "Pitch projektu Blotly"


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
tags: ["sthdf","blotly","pitch"]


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

# 🎤 Pitch Presentation

## 1. Problém
Mastnotu vlasov posudzujeme od oka. Ľudia potom vlasy zbytočne často umývajú alebo volia nevhodnú starostlivosť. Profesionálne meracie prístroje (sebumetre) sú drahé a bežne nedostupné.

## 2. Riešenie
**Blotly** – otvorený merač mastnoty. Zmatňujúci papierik nasaje maz z vlasov, LED ho presvieti a svetelný senzor zmeria priepustnosť. Mastnejší papierik presvitá viac. Výsledok sa ukáže na displeji.

## 3. Hodnota
- Jasný číselný údaj namiesto odhadu.
- Zostavenie z bežných súčiastok, orientačne okolo 30 €.
- Otvorený návod, 3D modely a kód.
- Profitujú bežní používatelia, ľudia s citlivou pokožkou hlavy, kaderníctva a kutilovia.

## 4. Biznis model
*(Hypotéza, nie overené.)*
- **Open-source návod zdarma** a predaj stavebnice (diely + vytlačená skrinka).
- Predaj spotrebného materiálu (balenia papierikov).
- Variant pre kaderníctva/štúdiá s aplikáciou na sledovanie histórie meraní.

## 5. Tím
- **ST048 Viliam Vachan** – vývoj, 3D model, hardvér
- **ST039 Tomáš Majerník** – člen tímu
- Máme funkčný prototyp, otvorený návod a 3D model, takže si ho vie postaviť aj niekto iný.

## 6. Call to action
- Hľadáme testerov s rôznymi typmi vlasov, spätnú väzbu na návrh a prístup k referenčnému prístroju na kalibráciu.

## 🛠️ Štruktúra pitchu
1. **Problém** – odhad „od oka“ a drahé prístroje
2. **Riešenie** – Blotly: papierik + svetlo + senzor
3. **Trh / Kontext** – domáce použitie, kaderníctva, kutilovia
4. **Tím** – ST039 Tomáš Majerník a ST048 Viliam Vachan
5. **Výzva** – testeri, spätná väzba a kalibrácia

## ⏱️ Časovanie
- Max 5–7 minút na prezentáciu
- 2–3 minúty Q&A

## 📊 Podklady
- Plagát: [`poster/blotly.pdf`](https://github.com/Vilvac003/PRJ-123-Blotly/blob/main/poster/blotly.pdf)
- Obrázky: `poster/blotly-hero-assembled.png`, `poster/blotly-hero-exploded.png`
- Demo: [video merania](../../video/blotly-demo.mp4) (22 s)

[![Ukážka merania](../../img/demo-strip.jpg)](../../video/blotly-demo.mp4)

▶ [Video: celý postup merania (22 s)](../../video/blotly-demo.mp4) · [Video: úvodná obrazovka (3 s)](../../video/blotly-start.mp4)

## 🧭 Tipy
- Menej textu, viac vizualizácií
- Jedna hlavná myšlienka na slide: „Prestaň hádať, meraj.“

## Navigácia
- [↩️ Späť](../index.md)
