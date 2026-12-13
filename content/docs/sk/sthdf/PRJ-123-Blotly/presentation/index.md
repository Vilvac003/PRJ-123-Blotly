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

## Blotly — domáci merač mastnoty vlasov

![Odber vzorky papierikom pri koreňoch vlasov](../img/titulka.jpg)

## Zdravé vlasy začínajú pri pokožke hlavy

Každé vlasy sú iné. Niektoré sa mastia už na druhý deň, iné vydržia aj týždeň. Mnohí z nás ich preto umývajú „pre istotu“ každý deň, iní zasa čakajú príliš dlho. Pokožka hlavy pritom najlepšie vie, čo potrebuje, len my to nevieme zistiť.

**Blotly** je malý pomocník pri starostlivosti o vlasy. Jednoduchým meraním ukáže, koľko mazu sa z vlasov a pokožky hlavy dostane na papierik. Podľa čísla si nastavíš rutinu: kedy umyť, aký šampón vyskúšať a ako zmeny ovplyvňujú tvoje vlasy.

- **Poznaj svoje vlasy.** Číslo namiesto odhadu.
- **Nastav si rutinu.** Sleduj, ako vlasy reagujú na šampón a zmeny v starostlivosti.
- **Dopraj im presne toľko, koľko treba.** Bez zbytočného umývania a bez zbytočného čakania.

**Blotly — Umyť dnes? Zmeraj, nehádaj.**

| | |
|---|---|
| ![Blotly zostava](../img/blotly-assembled.png) | ![Prototyp](../img/real-breadboard-overview.jpg) |

*Viliam Vachan (ST048), Tomáš Majerník (ST039)*

**V skratke:** Blotly je lacný merač mastnoty vlasov. Zmatňujúci papierik z vlasov nasaje maz, LED ho presvieti a svetelný senzor zmeria, koľko svetla prešlo. Čím viac mazu, tým viac svetla. Číslo ukáže displej. **Prototyp funguje**, môžete si ho pozrieť na videu.

My sme sa rozhodli zistiť, či sa dá mastnota vlasov zmerať lacno a doma. Výsledkom je malé zariadenie, ktoré namiesto odhadu ukáže číslo.

▶ [Video merania (22 s)](../video/blotly-demo.mp4)

## Problém: umývame podľa zvyku

![Umývanie vlasov príliš často alebo príliš zriedka](../img/dve-krajnosti.jpg)

Jeden správny počet umytí neexistuje, každé vlasy potrebujú niečo iné. Keď sa umýva zriedka, maz zostáva na pokožke dlhšie a môže ju dráždiť. Keď sa umýva častejšie, než treba, stojí to čas aj peniaze a ostrý šampón môže vysušovať. Blotly ti k rozhodnutiu dá číslo namiesto odhadu.

## Čo hovoria prieskumy a štúdie

| Zistenie | Zdroj |
|----------|-------|
| Ľudia umývajú vlasy veľmi rozdielne: z vyše 2 000 opýtaných žien 45 % 2 až 3-krát týždenne, 21 % každý druhý deň a len asi 1 z 10 denne. | [prieskum Philip Kingsley, 2025](https://www.saloninternational.co.za/post/how-often-do-women-wash-their-hair-every-week) |
| Lupiny trápia približne polovicu dospelých. | [Borda a Wikramanayake, 2015](https://pmc.ncbi.nlm.nih.gov/articles/PMC4852869/) |
| Frekvencia umývania súvisí so stavom pokožky hlavy a so spokojnosťou s vlasmi. V skúmanej ázijskej populácii vyšlo častejšie umývanie lepšie ako raz týždenne. | [Punyani a kol., 2021](https://karger.com/sad/article/7/3/183/295193/) |
| Trh so starostlivosťou o vlasy a pokožku hlavy má podľa odhadu do roku 2033 dosiahnuť asi 150 miliárd USD. | [Grand View Research](https://www.grandviewresearch.com/press-release/global-hair-care-market) |

Z toho nám vychádza: ľudia sa starajú o vlasy rôzne, na starostlivosť míňajú veľa peňazí a rozhodujú sa najmä podľa pocitu.

## Na čo sa Blotly používa

- **Rozhodnúť, či už vlasy umyť.** Zmeraj ráno a podľa čísla zistíš, či môžeš s umytím ešte počkať.
- **Nastaviť si vlastnú rutinu.** Meraj v pravidelných dňoch a uvidíš, ako rýchlo sa tvoje vlasy mastia.
- **Porovnať šampóny a starostlivosť.** Po zmene šampónu alebo spôsobu umývania sleduj, či sa vlasy mastia pomalšie alebo rýchlejšie.
- **Všímať si zmeny pokožky hlavy.** Ak sa čísla dlhodobo výrazne menia, môže to byť podnet porozprávať sa s odborníkom.
- **Ukázať klientovi stav vlasov.** Kaderníctva a štúdiá majú lacnú pomôcku do rozhovoru s klientom.
- **Učiť sa a stavať.** Kutilovia a študenti sa pri stavbe naučia, ako spolu fungujú senzor, mikrokontrolér a 3D tlač.

Hodnota na displeji je **relatívna**: porovnáva papierik so vzorkou s čistým papierikom, ktorý si zmeral predtým. Zatiaľ nie je kalibrovaná voči profesionálnemu prístroju, preto merania porovnávaj len medzi sebou.

*Blotly je učebný prototyp a nenahrádza lekára ani zdravotnícky prístroj.*

## Pre koho je

- **Bežní ľudia**, ktorí chcú vedieť, kedy vlasy naozaj umyť.
- **Ľudia s citlivou alebo rýchlo sa mastiacou pokožkou**, ktorí skúšajú šampóny a chcú vidieť rozdiel.
- **Kaderníctva a vlasové štúdiá** ako pomôcka pri poradenstve.
- **Kutilovia, študenti a školy** ako stavebnica na učenie.

## Ako to funguje v skratke

Blotly meria, koľko svetla prejde zmatňujúcim papierikom. Čistý papierik je takmer nepriehľadný, ale keď nasaje maz, stane sa priesvitným. Používanie je jednoduché:

- Do zariadenia vložíme **čistý papierik** a stlačíme tlačidlo. Zariadenie si zapamätá základnú hodnotu (referenciu).
- Papierikom odoberieme **vzorku z vlasov** alebo pokožky hlavy, vložíme ho a znova stlačíme tlačidlo.
- Displej ukáže, koľko svetla prešlo oproti čistému papieriku, v **percentách**. Vyššie číslo znamená viac mazu.
- Dlhým stlačením tlačidla referenciu zmažeme a môžeme začať odznova.

![Princíp merania](../img/principle.svg)

## Aplikácia v mobile

K zariadeniu sme pripravili aj webovú aplikáciu. S meračom sa spája cez **Bluetooth** a netreba nič inštalovať.

![Aplikácia Sebum Meter: výsledok merania a graf podľa dní od umytia](../img/app.jpg)

*Ukážka je z demo režimu, údaje sú simulované.*

- **Vedie meraním v troch krokoch:** priložiť papierik k pokožke, počkať, kým sa odparí pot, a zmerať.
- **Ukáže výsledok slovom:** suché, normálne alebo mastné.
- **Pamätá si históriu:** kto meral, koľko dní po umytí a na ktorom mieste hlavy.
- **Kreslí graf**, ako mastnota rastie s dňami od umytia, a údaje sa dajú stiahnuť do tabuľky (CSV).

Hodnoty v mikrogramoch (µg) a hranice medzi suchými, normálnymi a mastnými vlasmi sú zatiaľ **odhad**: kalibrácia je simulovaná z jedného nameraného bodu.

## Komu a za koľko

| Riešenie | Orientačná cena | Poznámka |
|----------|-----------------|----------|
| [Profesionálny Sebumeter SM 815](https://www.courage-khazaka.com/en/scientific-products/occupational-health/occupational-health/151-sebumeter-e) | na vyžiadanie u predajcu | laboratórny prístroj |
| Kamerový analyzátor pokožky hlavy | okolo 160 € | ukazuje obraz pokožky |
| Lacné testery z internetových trhovísk | asi 15 až 50 € | väčšinou na pleť tváre, presnosť sa neuvádza |
| **Blotly, súčiastky** | **približne 30 €** | náš prototyp |

Náš návrh, ako by sa Blotly mohlo predávať (nie je overený prieskumom trhu):

- **Stavebnica** za 39 € pre kutilov a školy.
- **Zložené zariadenie** za 59 € pre domácnosti.
- **Balenie pre salón** za 89 € so zásobou papierikov.
- Opakovaný predaj **náhradných papierikov**.

## Súčiastky

| | | |
|---|---|---|
| ![ESP32-C3](../img/real-esp32-soldered.jpg) | ![Všetky súčiastky](../img/real-components.jpg) | ![3D diely](../img/blotly-exploded.png) |
| ESP32-C3 SuperMini s prispájkovanými pinmi | Súčiastky z objednávky | 3D diely skrinky |

- ESP32-C3 SuperMini: „mozog“ zariadenia
- Senzor BH1750: meria, koľko svetla prešlo papierikom
- Biela LED a tranzistor 2N2222: presvecujú papierik
- OLED displej 0,96″ (LaskaKit): 5,25 €
- Tlačidlo (0,08 €) a dvojfarebná stavová LED: ovládanie a hlásenie stavu
- Sada rezistorov 2,90 €, breadboard 1,60 €, prepojovacie káble 2,20 €, tranzistory 2N2222 0,05 €/ks
- Tlačná pružina do odberníka 1,08 € a zmatňujúce papieriky 2,40 €
- Čierny filament na 3D tlač skrinky

Orientačne vychádza zariadenie na približne **30 €**. Na meranie nepotrebujeme počítač, výsledok ukáže displej.

## Použité technológie v skratke

- **ESP32-C3:** malý mikrokontrolér (počítač na čipe), ktorý spúšťa náš program, číta tlačidlo a ovláda LED a displej.
- **Senzor BH1750:** meria osvetlenie v luxoch (lx). My ním meriame, koľko svetla prešlo papierikom.
- **I²C:** komunikácia cez dva vodiče (SDA a SCL), na ktoré sa dá pripojiť viac zariadení naraz. Používa ju senzor aj displej.
- **Tranzistor 2N2222:** elektronický spínač. Cez neho ESP32 zapína a vypína bielu LED, ktorá tak svieti zo 5 V stabilne a dosť jasne.
- **OLED displej:** malý displej, na ktorom vidno hlásenia a výsledok.
- **3D tlač (PLA alebo PETG):** z plastu vytlačíme skrinku, kazetu a odberník.

## Analýza a úvodný návrh

Na začiatku sme porovnali tri spôsoby, ako mastnotu zmerať:

| Princíp | Náročnosť | Presnosť | Spotrebný materiál |
|---------|-----------|----------|--------------------|
| **Optický** (papierik + LED + senzor) | stredná | vysoká, najspoľahlivejší na tuk | áno (papieriky) |
| Kapacitný (elektródy na pokožke) | nízka | nízka až stredná, ruší ho pot | nie |
| Kamerový (mikroskop a softvér) | vysoká | stredná | nie |

Vybrali sme **optický princíp**, lebo používa rovnaký nápad ako profesionálne prístroje a vieme ho postaviť lacno.

Zapájali sme postupne, aby sme vedeli, kde je prípadná chyba. Najprv sme rozbehli len ESP32 a displej, potom sme pridali senzor:

| | |
|---|---|
| ![Prvý test](../img/wiring-first-test.jpg) | ![Druhý test](../img/wiring-second-test.jpg) |
| Prvý test: ESP32 a displej | Druhý test: pribudol senzor BH1750 |

Pri jednom z testov firmvér ohlásil, že nenašiel senzor („BH1750 not found“) a vypísal, čo treba skontrolovať. Takto vyzerá chyba na displeji:

![Chyba senzora](../img/real-bh1750-not-found.jpg)

## Návrh

Ako sme zariadenie navrhli, ukazuje niekoľko diagramov. Zložitejšie diagramy (sekvenčný, stavový a prípady použitia) sú v časti [SDLC](../projects/sdlc/03-Design/ea-diagrams.md).

### Motivácia a business diagram

Nápad vznikol z jednoduchej otázky: prečo sú prístroje na meranie mastnoty také drahé a prečo si ich nemôžeme postaviť sami? Zistili sme, že princíp je jednoduchý a súčiastky lacné.

![Business diagram](../img/ea-business.png)

![Business class diagram](../img/ea-business-class.png)

Cieľová skupina: bežní ľudia, ktorí chcú vedieť, kedy umyť vlasy, ľudia s citlivou pokožkou hlavy, kaderníctva a kutilovia.

### Digitálne dvojča

Digitálne dvojča je virtuálna kópia zariadenia. Tvoria ju 3D model, jeho rozmery a namerané údaje. Podľa 3D modelu sa vyrába skutočná skrinka.

![Digitálne dvojča](../img/ea-digital-twin.png)

### Technologický diagram

Diagram ukazuje, ako spolu súvisia súčasti. ESP32-C3 komunikuje so senzorom a displejom cez zbernicu I²C, bielu LED a tlačidlo ovláda cez svoje piny (GPIO) a napája sa cez USB-C.

![Technologický diagram](../img/ea-technology.png)

### Architektúra

Elektronika je zapojená na breadboarde. Senzor a displej zdieľajú dva vodiče (SDA a SCL), bielu LED spína tranzistor, aby svietila stabilne.

![Zjednodušená architektúra](../img/architecture.svg)

![Zapojenie na breadboarde](../img/wiring-breadboard-layout.jpg)

| Funkcia | Pin ESP32-C3 |
|---------|--------------|
| I²C SDA (BH1750, OLED) | GPIO6 |
| I²C SCL (BH1750, OLED) | GPIO7 |
| Biela LED (cez 2N2222) | GPIO4 |
| Stavová LED – červená | GPIO3 |
| Stavová LED – zelená | GPIO0 |
| Tlačidlo | GPIO1 |

OLED a BH1750 sú napájané z 3,3 V. Pin 5 V ide len cez rezistor 100 Ω k bielej LED (spína ju tranzistor 2N2222). Dvojfarebná stavová LED má pre každú farbu rezistor 330 Ω.

Program v ESP32-C3 sme napísali v prostredí Arduino a používa dve hotové knižnice: jednu na čítanie senzora BH1750 a jednu na kreslenie na displej (U8g2). Vedie používateľa pomocou displeja a jedného tlačidla:

- **Prvé stlačenie** zmeria čistý papierik (referencia).
- **Každé ďalšie stlačenie** zmeria vzorku a ukáže výsledok v % voči čistému papieriku.
- **Dlhé stlačenie** referenciu zmaže.
- Pri každom meraní program päťkrát odčíta svetlo pri zhasnutej LED a päťkrát pri svietiacej a použije rozdiel. Odčítanie je tak stabilnejšie a okolité svetlo ho ovplyvňuje menej.
- Program upozorní, keď je niečo zle:

| Hlásenie na displeji | Význam |
|----------------------|--------|
| `BH1750 not found – Check SDA=6 SCL=7 – VCC=3V3, GND` | senzor sa pri štarte nenašiel, firmvér sa zastaví |
| `Sensor error` | chyba čítania senzora |
| `Too dark – Is the white LED on?` | referencia je príliš tmavá (rozdiel pod 20 lx), skontrolujte bielu LED a tranzistor |
| `SATURATED – Too much light` | senzor je presvietený, použite väčší rezistor (220 až 470 Ω) k LED |

Komponenty firmvéru a hardvéru ukazuje tento diagram:

![Architektúra – komponenty](../img/ea-architecture.png)

### Konštrukcia

Skrinku, kazetu a odberník vzorky sme navrhli na 3D tlač. Tlačí sa z čierneho PLA alebo PETG, aby do senzora nešlo cudzie svetlo.

| | |
|---|---|
| ![Zostavený model](../img/blotly-assembled.png) | ![Rozložený model](../img/blotly-exploded.png) |
| Zostavený model | Rozložené diely |

| Diel | Účel |
|------|------|
| Skrinka (95×60×34 mm) | optický tunel, otvory pre displej, tlačidlo a USB-C |
| Spodné veko | uzatvára skrinku štyrmi skrutkami |
| Kazeta | nosič papierika s oknom 12×12 mm |
| Odberník s pružinou | pritlačí kazetu vždy rovnakou silou |

![Diely](../img/explode-annotated.png)

## Verzovanie a workflow

Pracovali sme s verzovacím nástrojom Git. Dokumentáciu sme písali v Markdowne a zobrazujeme ju cez Docusaurus. Diagramy sme kreslili v Enterprise Architect.

### LemonTree

Model diagramov je jeden súbor Enterprise Architect (`.qea`). Git s takýmto súborom nevie sám zlúčiť zmeny dvoch ľudí, takže pri úprave naraz by jedna verzia prepísala druhú. Preto sme vyskúšali nástroj **LemonTree** od firmy LieberLieber, ktorý porovnáva a zlučuje modely Enterprise Architect.

**Ako sme ho otestovali:** z nášho modelu sme spravili tri kópie: základ a dve upravené verzie. V prvej sme premenovali triedu „Zariadenie Blotly“ a pridali atribút, v druhej sme premenovali „Používateľ“ a pridali novú triedu „Senzor BH1750“. LemonTree v režime *3-way merge* našiel všetky štyri zmeny bez konfliktu a zlúčil ich do nového modelu.

![Zlučovanie modelu v LemonTree](../img/lemontree-merge.png)

**Čo to znamená pre nás:** obaja môžeme upravovať diagramy a zmeny potom zlúčiť. Test sme robili na kópiách, v reálnej práci sme ho zatiaľ nepoužili. Používame 30-dňovú skúšobnú licenciu. Po jej skončení zostáva model bežným súborom `.qea`, ktorý sa dá otvoriť v Enterprise Architect, a diagramy máme aj ako obrázky.

## Používateľská príručka

![Postup používania](../img/workflow.svg)

1. Zapni zariadenie. Displej ukáže „Insert CLEAN strip and press button“ a stavová LED svieti na červeno.
2. Vlož čistý papierik a stlač tlačidlo. Zariadenie zmeria referenciu a ukáže ju na displeji (u nás 841 lx). LED sa rozsvieti na zeleno.
3. Odober vzorku: papierik pritlač odberníkom na vlasy alebo pokožku hlavy.
4. Vlož papierik so vzorkou a stlač tlačidlo. Displej ukáže výsledok v %.
   - Každé ďalšie stlačenie je ďalšia vzorka.
   - Podržaním tlačidla (asi 1,5 s) referenciu zmažeš.
   - Ak svieti oranžová LED a displej hlási „SATURATED“, senzor je presvietený.

Postup merania ako aktivitný diagram:

![Aktivitný diagram](../img/ea-activity.png)

Ako vyzerá meranie v skutočnosti:

[![Ukážka merania](../img/demo-strip.jpg)](../video/blotly-demo.mp4)

▶ [Video: celý postup merania (22 s)](../video/blotly-demo.mp4) · [Video: úvodná obrazovka (3 s)](../video/blotly-start.mp4)

| Veličina | Hodnota v ukážke |
|----------|------------------|
| Referencia čistého papierika | 841 lx |
| Vzorka – dark (LED vypnutá) | 78 |
| Vzorka – lit (LED zapnutá) | 1278 |
| Výsledok (priepustnosť) | **142,7 %** (= 100 × (1278 − 78) / 841) |

Čistý papierik je referencia (100 %). Vyšší výsledok znamená, že papierik prepúšťa viac svetla, teda nasiakol viac mazu.

## Finálny prototyp

| | |
|---|---|
| ![Prototyp](../img/real-breadboard-overview.jpg) | ![Detail zapojenia](../img/real-breadboard-detail.jpg) |

Prototyp zatiaľ beží na breadboarde, bez 3D skrinky.

## Testovanie so vzorkami

| | | |
|---|---|---|
| ![Argánový olej a technický acetón](../img/test-pomocky.jpg) | ![Uloženie referencie v tme](../img/test-referencia.jpg) | ![Zmatňujúci papierik a výsledok na displeji](../img/test-papierik.jpg) |
| Pomôcky na skúšobné vzorky: argánový olej a technický acetón | Uložená referencia čistého papierika (26 115 lx) | Zmatňujúci papierik a výsledok vzorky na displeji |

## V čom je Blotly iný

| | Profesionálny prístroj | Lacný tester | Blotly |
|---|---|---|---|
| Cena | vysoká | nízka | nízka (súčiastky asi 30 €) |
| Vzorka z pokožky hlavy a vlasov | áno | väčšinou určený na tvár | áno, papierikom |
| Princíp merania je opísaný | áno | väčšinou nie | áno, celý |
| Dá sa opraviť a upraviť | obmedzene | nie | áno |
| Kalibrované hodnoty | áno | neznáme | zatiaľ nie |

## Závery a budúci vývoj

Blotly je zatiaľ prototyp, ale funguje. Čo by sme chceli ešte urobiť:

- **Skrinka:** vytlačiť a osadiť zariadenie do skrinky, aby bolo svetlotesné a prenosné.
- **Opakovateľnosť:** urobiť viac meraní a skontrolovať, či dáva zariadenie rovnaké hodnoty.
- **Porovnanie s referenčným prístrojom:** zistiť, ako dobre naše percentá zodpovedajú profesionálnemu sebumetru.
- **Úrovne mastnoty:** predbežné hranice pre suché, normálne a mastné vlasy overiť na viacerých ľuďoch.
- **Aplikácia:** dokončiť a overiť ju spolu so zariadením na skutočných meraniach.
- **Rôzne vlasy a papieriky:** otestovať ďalšie typy vlasov a papierikov.

![Plagát Blotly](../img/poster-preview.png)

[Stiahnuť plagát (PDF)](../files/blotly-poster.pdf)

---
**Navigation:** [🏠 Home](../index.md) · [SDLC](../projects/sdlc/index.md)
