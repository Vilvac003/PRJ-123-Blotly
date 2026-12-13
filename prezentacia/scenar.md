# Blotly: scenár prezentácie

Odhad: **asi 5 minút každý** (spolu 10 minút). Ukazuje sa stránka **Prezentácia / Slides** v dokumentácii, je to jeden celok a posúva sa zhora nadol. Pri každom bode je v hranatých zátvorkách nadpis, na ktorom práve máte byť.

| Kto | Časť | Čas |
|-----|------|-----|
| Viliam | Prečo Blotly: problém, prieskumy, pre koho, ako funguje, trh a ceny | 5 min |
| Tomáš | Ako sme ho postavili: súčiastky, návrh, konštrukcia, porovnanie, budúcnosť | 5 min |

---

## Hovorí Viliam

### 1. Úvod (30 s) [Blotly — domáci merač mastnoty vlasov]

*Na obrazovke je názov a veľká fotka.*

> Dobrý deň, som Viliam Vachan a s kolegom Tomášom Majerníkom vám predstavíme Blotly. Začnem otázkou: koľkí z vás si dnes ráno umývali vlasy? A koľkí preto, že to naozaj potrebovali, a koľkí len zo zvyku?
>
> Blotly je malé zariadenie, ktoré na túto otázku pomáha odpovedať číslom. Naše motto: **Umyť dnes? Zmeraj, nehádaj.**
>
> Vezmete papierik, priložíte ho k vlasom a zariadenie ukáže číslo. Podľa neho si viete nastaviť vlastnú rutinu.

*(Po otázke chvíľu počkaj na ruky. Potom posuň na obrázky zariadenia a prototypu a povedz, že prototyp funguje.)*

### 2. Problém (45 s) [Problém: umývame podľa zvyku]

> Každé vlasy sú iné. Niekomu sa mastia už na druhý deň, inému vydržia týždeň. Jeden správny počet umytí neexistuje.
>
> Keď umývame zriedka, maz zostáva na pokožke dlhšie a môže ju dráždiť. Keď umývame častejšie, než treba, stojí nás to čas, vodu a peniaze a ostrý šampón môže vysušovať. A rozhodujeme sa väčšinou podľa pocitu.

### 3. Prieskumy a trh (60 s) [Čo hovoria prieskumy a štúdie]

> Pozreli sme sa, čo hovoria čísla. V prieskume značky Philip Kingsley s vyše dvetisíc ženami umývalo 45 percent vlasy dva až trikrát týždenne, 21 percent každý druhý deň a denne len asi jedna z desiatich. Zvyky sa teda veľmi líšia.
>
> Lupiny podľa odbornej literatúry trápia približne polovicu dospelých. A štúdia z roku 2021 ukázala, že frekvencia umývania súvisí so stavom pokožky hlavy aj so spokojnosťou s vlasmi.
>
> Nie je to ani malý trh: starostlivosť o vlasy a pokožku hlavy má do roku 2033 dosiahnuť asi 150 miliárd dolárov. Ľudia teda míňajú veľa na produkty, ale zvyčajne nemajú čím zistiť, či im pomáhajú.

### 4. Na čo a pre koho (45 s) [Na čo sa Blotly používa · Pre koho je]

> Pre koho Blotly je? Po prvé pre bežných ľudí, ktorí chcú vedieť, kedy vlasy umyť. Po druhé pre tých, čo majú citlivú alebo rýchlo sa mastiacu pokožku a skúšajú šampóny: po zmene si vedia porovnať čísla. Po tretie pre kaderníctva, ktoré klientovi ukážu niečo konkrétne. A po štvrté pre študentov a kutilov ako stavebnica.

### 5. Ako funguje (45 s) [Ako to funguje v skratke]

> Princíp poznáte z kuchyne: mastný papier presvitá. Priložíte zmatňujúci papierik k vlasom, papierik nasaje maz a stane sa priesvitnejším. V zariadení ho presvieti LED a senzor zmeria, koľko svetla prešlo.
>
> Najprv zmeriate čistý papierik, potom papierik so vzorkou. Displej ukáže percentá oproti čistému. Viac percent znamená viac mazu.

*(Pusti video. Počas neho hovor: „Referencia… vzorka… a výsledok 142,7 percenta.“)*

### 5b. Aplikácia (45 s) [Aplikácia v mobile]

> Pripravili sme aj webovú aplikáciu, ktorá sa so zariadením spája cez Bluetooth. Prevedie vás meraním, povie, či sú vlasy suché, normálne alebo mastné, a ukladá históriu s grafom. Na obrázku je demo so simulovanými údajmi a hranice sú zatiaľ odhad.

### 6. Komu a za koľko (60 s) [Komu a za koľko]

> Mastnota sa dá merať profesionálnym Sebumetrom, ale to je laboratórny prístroj, ktorého cenu predajca uvádza až na vyžiadanie. Kamerové analyzátory stoja okolo 160 eur. Lacné testery za 15 až 50 eur sú väčšinou na pleť tváre a presnosť neuvádzajú.
>
> Súčiastky na Blotly vyšli približne na 30 eur. Predstavujeme si stavebnicu za 39 eur, zložené zariadenie za 59 eur a balenie pre salón za 89 eur. K tomu sa dajú opakovane predávať papieriky.
>
> Ako sa také zariadenie dá postaviť a v čom sa líši od ostatných, vám povie Tomáš.

---

## Hovorí Tomáš

### 1. Súčiastky a technológie (60 s) [Súčiastky · Použité technológie v skratke]

> Základom je mikrokontrolér ESP32-C3, svetelný senzor BH1750, biela LED, malý OLED displej, tlačidlo a dvojfarebná stavová LED. Všetko sú bežne dostupné diely. Senzor a displej komunikujú cez zbernicu I²C, teda cez dva spoločné vodiče. LED spína tranzistor, aby svietila stabilne.

### 2. Od nápadu k riešeniu (60 s) [Analýza a úvodný návrh]

> Porovnali sme tri princípy: optický, kapacitný a kamerový. Kapacitný ruší pot a kamerový je zložitý, preto sme vybrali optický. Zapájali sme postupne: najprv dosku a displej, potom senzor. Keď zariadenie senzor nenašlo, samo to vypísalo na displej aj s tým, čo skontrolovať.

### 3. Návrh a meranie (75 s) [Návrh · Konštrukcia]

> Návrh sme zachytili diagramami v Enterprise Architect. Skrinku, kazetu na papierik a odberník s pružinou sme navrhli na 3D tlač. Pružina zabezpečí, že papierik pritlačíme vždy podobne silno, a čierny plast neprepúšťa cudzie svetlo.
>
> Pri každom meraní zariadenie päťkrát odčíta svetlo so zhasnutou a päťkrát so svietiacou LED a použije rozdiel. Tak okolité svetlo ovplyvňuje výsledok menej.

### 4. Verzovanie (30 s) [Verzovanie a workflow · LemonTree]

> Používali sme Git a dokumentáciu v Markdowne. Model diagramov Git sám zlúčiť nevie, preto sme vyskúšali LemonTree. Na testovacích kópiách zlúčil zmeny dvoch verzií bez konfliktu.

*(Používateľskú príručku a Finálny prototyp len preleť: „Takto sa používa a takto vyzerá náš prototyp.“ Video už bolo.)*

### 4b. Testovanie (45 s) [Testovanie so vzorkami]

> Zariadenie sme skúšali so vzorkami. Na fotkách vidíte pomôcky, uloženú referenciu a meranie papierika. Aplikácia prepočítava percentá na mikrogramy zatiaľ len podľa modelu z jedného nameraného bodu, preto ďalší krok je poriadna kalibrácia.

### 5. V čom je iný (45 s) [V čom je Blotly iný]

> Oproti profesionálnemu prístroju je Blotly výrazne lacnejší. Oproti lacným testerom je určený na vzorku z pokožky hlavy, vieme presne, ako meria, a dá sa opraviť aj upraviť. Férovo: nie je kalibrovaný, takže čísla porovnávame len medzi sebou.

### 6. Záver (30 s) [Závery a budúci vývoj]

> Máme fungujúci prototyp na breadboarde. Ďalej ho chceme dať do skrinky, overiť opakovateľnosť, porovnať ho s profesionálnym prístrojom a overiť aplikáciu na skutočných meraniach. Ďakujeme, radi odpovieme na otázky.

---

## Pravdepodobné otázky

| Otázka | Odpoveď |
|--------|---------|
| Aké presné to je? | Zatiaľ nevieme. Nie je kalibrovaný a opakovateľnosť ešte treba zmerať. Ukazuje relatívnu hodnotu. |
| Čo znamená 142,7 %? | Vzorka prepustila o 42,7 % viac svetla než čistý papierik. Nie je to množstvo mazu v mg. |
| Kedy mám teda umyť vlasy? | Zariadenie zatiaľ nemá pevné hranice. Každý si určí svoju podľa opakovaných meraní. |
| Neovplyvní to pot alebo šampón? | Môže. Aj pot či zvyšky produktov môžu zmeniť priesvitnosť, preto treba merať za podobných podmienok. |
| Sú predajné ceny overené? | Nie, je to náš návrh. Nezahŕňa prácu, certifikáciu ani distribúciu. |
| Nahradí to lekára? | Nie. |

---

## Voliteľné: vlastný mini prieskum (veľmi by pomohol)

Google Forms, 4 otázky, poslať spolužiakom a známym:

1. Ako často si umývaš vlasy? (denne / každý druhý deň / 2× týždenne / menej)
2. Podľa čoho sa rozhoduješ? (zvyk / pocit / vzhľad / príležitosť)
3. Vieš, či je to pre tvoje vlasy správne? (áno / nie / neviem)
4. Koľko by si dal(a) za zariadenie, ktoré mastnotu zmeria? (nič / do 30 € / 30 až 60 € / viac)

Ak odpovie aspoň 30 ľudí, výsledok sa dá povedať v kroku 3 („z našich N opýtaných…“) a podložiť ním aj cenu. Vymyslené čísla nepoužívať.

## Zdroje

- Prieskum o frekvencii umývania: https://www.saloninternational.co.za/post/how-often-do-women-wash-their-hair-every-week
- Lupiny: https://pmc.ncbi.nlm.nih.gov/articles/PMC4852869/
- Štúdia o frekvencii umývania: https://karger.com/sad/article/7/3/183/295193/
- Trh: https://www.grandviewresearch.com/press-release/global-hair-care-market
