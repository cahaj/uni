# IDM – látka jen z přednášek a otázky z písemek mimo sady

Dec 11, 2026 · @jir

## O dokumentu

Dokument obsahuje jen látku, která je v přednáškách (mnoziny, relacie, algebra, grafy1, grafy2, grafy) a ve sadách 01–07 se procvičit nedá. Důraz je na krátké chytáky do pětiotázkového testu.

Poslední kapitola vypisuje otázky ze šesti písemek (prosinec 2025 až leden 2026 a leden 2025), které nemají přímý vzor v sadách. U každé je uvedeno, odkud se dá látka vzít.

Učebnice grafy.pdf je magisterský text (MA010) a jde nad rámec slajdů. Látka jen z ní je u grafů označena jako méně pravděpodobná.

## Logika a množiny

Nejčastější chytáky jsou A∆B∆C, |P(M²)| a pravidla pro zápis intervalů a N bez nuly.

### Výroková logika

- Implikace A ⇒ B je nepravdivá jen v případě 1 ⇒ 0. „Když 2+2=5, pak …“ je pravdivý výrok.
- Kontradikce je formule se samými 0 v posledním sloupci tabulky.
- Ekvivalentní formule Ψ ≡ Φ: Ψ ⇔ Φ je tautologie. Logický důsledek: Φ plyne z Ψ, když Ψ ⇒ Φ je tautologie.
- Kontrapozice: (A ⇒ B) ⇔ (¬B ⇒ ¬A). Na ní stojí nepřímý důkaz.
- Negace implikace: ¬(A ⇒ B) ⇔ (A ∧ ¬B). Tím začíná důkaz sporem.
- Tabulka formule s n proměnnými má 2ⁿ řádků. Pojem vytvářející posloupnost formule je jen v přednášce.
- Paradoxy: sebevztažné výroky („právě jeden z výroků 1–3 je pravdivý“) a Russellův holič.

### Predikátová logika

- Výskyt proměnné je vázaný, když leží v dosahu ∀x nebo ∃x, jinak je volný.
- Uzavřená formule má všechny proměnné vázané. Výroková forma má aspoň jednu volnou proměnnou.
- Obor pravdivosti je množina {x ∈ A : V(x)}.
- Pořadí různých kvantifikátorů nejde prohodit: ∀x∃y: x+y=1 je pravda, ∃y∀x: x+y=1 je nepravda.

### Množiny

- N v těchto textech nezačíná nulou. S nulou se značí N₀.
- ∅ ≠ {∅}. Platí |{1, {⋆,◦}}| = 2. {1} ∉ {1,2,3}, ale {1} ⊆ {1,2,3}.
- ⊂ znamená vlastní podmnožinu.
- Interval vždy s a < b. Zápisy ⟨5,−1⟩ a ⟨1,1⟩ se výslovně trestají ztrátou bodů.
- Rozdíl množin není komutativní ani asociativní.
- Symetrický rozdíl je komutativní, asociativní a platí A ∩ (B∆C) = (A∩B) ∆ (A∩C).
- A∆B∆C obsahuje prvky, které leží v lichém počtu množin (v právě jedné nebo ve všech třech).
- Doplněk A′ závisí na základní množině M. Pro A = {1,2} je doplněk vůči {1,2,3} roven {3}, vůči {1,2,3,4} roven {3,4}.
- Pro doplněk platí De Morganova pravidla a (A\\B)′ = A′ ∪ B.
- &#91;a,b\] = \[c,d\] ⇔ a = c ∧ b = d. {a,b} ≠ \[a,b\].
- A×B = B×A jen když A = B nebo je jedna z množin prázdná. |A×B| = m·n.

### Potenční množina

- Vždy ∅ ∈ P(X) a X ∈ P(X). |P(X)| = 2ⁿ.
- |P(A)×P(B)| = 2ⁿ⁺ᵐ a |P(A×B)| = 2ⁿᵐ.
- P(A∩B) = P(A) ∩ P(B) platí vždy.
- P(A) ∪ P(B) ⊆ P(A∪B), ale rovnost obecně neplatí. Protipříklad: A = {1,2}, B = {1,3}.

### Důkazy a principy

- Typy důkazů: přímý, nepřímý (kontrapozice), sporem, indukcí. Indukce má bázi, indukční předpoklad a indukční krok.
- Trik se silnějším tvrzením: 1 + 1/4 + … + 1/n² ≤ 2 se dokáže indukcí přes ≤ 2 − 1/n.
- Dirichletův princip: rozdělíš-li kn+1 objektů do n tříd, je v některé třídě aspoň k+1 objektů.
- Inkluze a exkluze platí i pro n množin (střídají se znaménka průniků).
- Problém šatnářky (nikdo nedostane svůj klobouk) je jen hvězdičková úloha v přednášce.

## Relace a zobrazení

Nejvíc chytáků je ve vlastnostech, které platí naprázdno, a v tom, že vlastnosti závisí na nosné množině.

### Základní pojmy

- D(R) je definiční obor, H(R) obor hodnot.
- Doplňková relace R̄ = A² \\ R. Diagonála Δ\_A = {\[a,a\] : a ∈ A}.
- R∘S („R po S“) se skládá odzadu: první složky dvojic jsou z S, druhé z R.
- Skládání relací je asociativní, ale není komutativní.

### Vlastnosti relací

- Přednáška definuje navíc relaci souvislou (∀a≠b: aRb ∨ bRa) a trichotomickou (platí právě jedno z a=b, aRb, bRa).
- Vlastnosti závisí na nosné množině. {\[1,1\],\[2,2\],\[3,3\]} není reflexivní na {1,2,3,4}, ale je symetrická, antisymetrická i tranzitivní.
- Vlastnost může platit naprázdno. {\[1,2\],\[1,3\]} je tranzitivní, protože neexistuje řetízek aRb, bRc.
- Prázdná relace je symetrická, antisymetrická, tranzitivní i ireflexivní. Reflexivní je jen na prázdné množině.
- Symetrická a zároveň antisymetrická je právě každá podmnožina diagonály.
- Symetrická a tranzitivní relace nemusí být reflexivní.
- Diagonála je reflexivní, ale reflexivní relace nemusí být diagonála. R∘R⁻¹ nemusí být diagonála.
- R je symetrická ⇔ R = R⁻¹. R je tranzitivní ⇔ R∘R ⊆ R.
- Antisymetrie v tabulce: žádné dvě jedničky souměrné podle diagonály (jedničky na diagonále nevadí, nuly smějí být souměrné).

### Uzávěry

- Reflexivní uzávěr závisí na množině M.
- Symetrický uzávěr je R ∪ R⁻¹.
- Tranzitivní uzávěr R⁺ se počítá iterací T(R) = R ∪ (R∘R), dokud něco přibývá.
- ϱ(R₁∩R₂) = ϱ(R₁) ∩ ϱ(R₂).

### Rozklady

- Rozklad: ∅ ∉ S, třídy jsou po dvou disjunktní a jejich sjednocení je A.
- Počty rozkladů (Bellova čísla) pro 1, 2, 3, 4, 5 prvků: 1, 2, 5, 15, 52.
- Ekvivalence z rozkladu je sjednocení Aᵢ × Aᵢ přes všechny třídy.
- Třída ā = {x : xRa}, faktorová množina A/R.

### Uspořádání

- Kvaziuspořádání je relace reflexivní a tranzitivní, bez antisymetrie (příklad s pračkami se stejnou cenou i spotřebou).
- Lineární (úplné) uspořádání: každé dva prvky jsou srovnatelné.
- Minimální a maximální prvek není totéž co nejmenší a největší. Minimálních může být víc, nejmenší je nejvýš jeden.
- Pojmy: x pokrývá y, dolní a horní ohraničení (závora), infimum je největší dolní závora, supremum nejmenší horní závora.
- Dobře uspořádaná množina: lineární uspořádání, kde každá neprázdná podmnožina má nejmenší prvek. (N, ≤) ano, (Z, ≤) a (R, ≤) ne. Každá konečná lineárně uspořádaná množina je dobře uspořádaná.
- V (P(X), ⊆) je infimum průnik a supremum sjednocení. Při dělitelnosti je infimum NSD a supremum NSN.
- Zväzovo usporiadaná množina: každá dvouprvková podmnožina má supremum i infimum.

### Zobrazení

- Definice přednášky: f je zobrazení, když z \[a,b\] ∈ f a \[a,c\] ∈ f plyne b = c. Nemusí tedy být definované všude.
- Zápis f: A → B navíc znamená D(f) = A. R = {\[1,2\],\[3,4\],\[4,1\]} je zobrazení, ale ne „z {1,2,3,4} do {1,2,3,4}“.
- Složení zobrazení je zobrazení. Průnik zobrazení je zobrazení. Sjednocení obecně ne.
- f⁻¹({x}) ≠ f⁻¹(x). Úplný vzor existuje i bez inverzní funkce. Záměna se trestá.
- f(A₁∩A₂) ⊆ f(A₁) ∩ f(A₂), A₁ ⊆ f⁻¹(f(A₁)) a f(A₁) \\ f(A₂) ⊆ f(A₁\\A₂). Rovnost platí pro prostá zobrazení.
- f(A₁∪A₂) = f(A₁) ∪ f(A₂). Úplný vzor zachovává ∪, ∩ i .
- Prosté zobrazení je bijekce D(f) na H(f). Když je f prosté, je f⁻¹ zobrazení.
- Když je g∘f injekce, je f injekce. Když je g∘f surjekce, je g surjekce.

### Mohutnost

- A ∼ B (ekvivalentní množiny), když mezi nimi existuje bijekce.
- N, Z a Q jsou spočetné. Z se očísluje 0, 1, −1, 2, −2, …, Q po diagonálách.
- Součin spočetných množin je spočetný.
- (0,1) a R jsou nespočetné (Cantorova diagonální metoda). Nekonečné posloupnosti nul a jedniček tvoří nespočetnou množinu.

## Algebra

Klíčové jsou zkratky pro asociativitu, jednoznačnost neutrálního prvku a vztah grup, podgrup a kongruencí.

### Operace a vlastnosti

- Operace je zobrazení A×A → A, musí tedy být uzavřená. Odčítání na N operace není. ((0,1), +) není ani grupoid.
- Na n-prvkové množině existuje n^(n²) operací (na {0,1} jich je 16). Asociativita se ověřuje na n³ trojicích.
- Neutrální prvek je nejvýš jeden, je společný všem prvkům a musí ležet v nosiči. a⋆b = 2ab má na R neutrální prvek ½, na Z žádný.
- U nekomutativní operace ověřuj neutrální prvek z obou stran.
- Neutrální prvek je vždy sám sobě inverzní. Bez neutrálního prvku nemá smysl mluvit o inverzích.
- V tabulce: komutativita znamená souměrnost podle diagonály, neutrální prvek má řádek i sloupec shodný se záhlavím.

### Zkratky pro asociativitu

- Asociativní jsou: a∘b = a (levá projekce), a∘b = b (pravá projekce), konstantní operace, max, min, NSD, NSN.
- Trojice s neutrálním prvkem asociativitu nikdy neporuší.
- Když je celý zbytek tabulky roven neutrálnímu prvku, asociativita se rozbije.
- Asociativní operace s neutrálním prvkem dává každému prvku nejvýš jeden inverzní prvek. Má-li některý prvek dva inverzní, operace není asociativní. Opačná implikace neplatí.
- Protipříklad k opačné implikaci: nejmenší prvek je neutrální, na diagonále je všude neutrální prvek, zbytek tabulky vyplní největší prvek.

### Hierarchie struktur

- Grupoid → pologrupa (asociativní) → monoid (neutrální prvek) → grupa (inverze) → Abelova grupa.
- ((0,1), ·) je pologrupa, ne monoid. ((0,1⟩, ·) je monoid, ne grupa.
- Každý grupoid je svým podgrupoidem.
- Grupoid s jediným podgrupoidem: na diagonále v řádku i stojí (i+1). prvek, v posledním řádku první prvek.
- (Zₙ, ⊕) je vždy Abelova grupa. (Zₚ{0}, ⊙) je grupa jen pro prvočíselné p. (Z₄{0}, ⊙) grupa není.

### Grupy a podgrupy

- Grupa permutací S₃ je nejmenší nekomutativní grupa (6 prvků). Její podgrupy mají 1, 2, 2, 2, 3 a 6 prvků.
- Tabulka grupy je latinský čtverec: v každém řádku i sloupci je každý prvek právě jednou (zákon o krácení). Rychlý test, že něco grupa není.
- Kritérium podgrupy: ∀a,b ∈ H: a∘b⁻¹ ∈ H.
- Lagrangeova věta: počet prvků podgrupy dělí počet prvků grupy. Grupa s prvočíselným počtem prvků má jen triviální podgrupy.
- Levý a pravý rozklad podle podgrupy. Normální podgrupa: a∘h∘a⁻¹ ∈ H. Každá podgrupa komutativní grupy je normální. {f₁,f₂} v S₃ normální není.
- Vlastnosti grup z hvězdičkových úloh: (a₁…aₙ)⁻¹ = aₙ⁻¹…a₁⁻¹; z ab = a plyne b = e; grupa se sudým počtem prvků má prvek a ≠ e s a² = e; když x² = e pro všechna x, je grupa komutativní.

### Homomorfismy a kongruence

- Homomorfismus h(a⋆b) = h(a)∘h(b). Mono = injektivní, epi = surjektivní, izo = bijektivní, endo = do sebe, auto = izomorfismus na sebe.
- Izomorfismus zachovává neutrální prvek, inverze, komutativitu a asociativitu. Slouží jako invarianty pro důkaz neexistence.
- Příklady izomorfismu: (R, +) ≅ (R⁺, ·) přes eˣ a (Z₆, ⊕) ≅ (Z₇{0}, ⊙).
- Epimorfismus Zₙ → Zₘ existuje právě když m | n.
- Kongruence modulo m je kongruencí vzhledem k + i ·. Příklad: 3¹²³⁴ končí dvojčíslím 69, protože 3²⁰ ≡ 1 (mod 100).
- Kongruence a normální podgrupa: třída neutrálního prvku \[1\]\_R je normální podgrupa. Z normální podgrupy H vznikne kongruence {\[x,y\] : y⁻¹x ∈ H} a faktorová grupa G/H.
- Skládání funkcí je operace na konstantních a na lineárních funkcích, na kvadratických ne.

## Grafy

U posloupnosti stupňů vždy nejdřív zkontroluj paritu součtu. Rovinnost se z posloupnosti stupňů určit nedá.

### Základy

- Graf je symetrická ireflexivní relace.
- Kₙ má n(n−1)/2 hran, K\_{m,n} má m·n hran. Hvězda je K₁,ₙ.
- Cesta délky n má n+1 vrcholů (délka = počet hran). Kružnice má n ≥ 3.
- Součet stupňů je 2|E|, proto je vrcholů lichého stupně sudý počet. Posloupnosti 2,2,2,3,4 a 1,1,2,3,4 mají lichý součet, graf neexistuje.
- d-regulární graf má n·d sudé. 3-regulární graf má sudý počet vrcholů.
- Každý graf na n ≥ 2 vrcholech má dva vrcholy stejného stupně.
- Věta 1.4 (Havel–Hakimi): ze seřazené posloupnosti odeber největší stupeň d a od d předchozích odečti 1.

### Podgrafy a izomorfismus

- Podgraf, indukovaný podgraf a překlenující podgraf (V(H) = V(G)).
- Klika, nezávislá množina, indukovaná kružnice nebo cesta.
- Izomorfní grafy mají stejný počet vrcholů, hran a stejnou posloupnost stupňů. Shoda stupňů ale nestačí: rozlišuj podle trojúhelníků, počtu C₄ nebo souvislosti.
- Relace ≃ je ekvivalence.

### Souvislost a stromy

- Komponenty jsou třídy ekvivalence „existuje sled“. Ze sledu jde vždy vybrat cesta.
- Prázdný graf je souvislý a má 0 komponent.
- Nesouvislý graf na n vrcholech má nejvýš (n−1)(n−2)/2 hran.
- Strom s aspoň 2 vrcholy má aspoň 2 listy a n−1 hran. Mezi dvěma vrcholy vede jediná cesta. Přidáním hrany vznikne právě jedna kružnice.
- Strom je minimální souvislý a zároveň maximální acyklický graf.
- Les s n vrcholy a k komponentami má n − k hran.
- Neizomorfních stromů pro n = 1 až 6 je 1, 1, 1, 2, 3, 6. Lesů na 3 vrcholech jsou 3, na 4 vrcholech 6.

### Eulerovské a hamiltonovské grafy

- Uzavřený tah existuje ⇔ graf je souvislý a všechny stupně jsou sudé.
- Otevřený tah existuje ⇔ graf je souvislý a právě 2 vrcholy mají lichý stupeň.
- Kₙ je eulerovský jen pro liché n. Mosty v Královci nejdou.
- Hamiltonovská kružnice nebo cesta je těžká úloha bez jednoduchého kritéria.

### Rovinnost

- Eulerův vzorec v + f − e = 2 pro souvislý graf. Počet stěn nezávisí na nakreslení. Strom má 1 stěnu.
- Pro v ≥ 3 platí e ≤ 3v − 6, bez trojúhelníků e ≤ 2v − 4. Je to nutná, ne postačující podmínka.
- Rovinný graf má vrchol stupně nejvýš 5, bez trojúhelníků nejvýš 3.
- K₅ (10 > 9) a K₃,₃ (9 > 8) nejsou rovinné. Kuratowski: graf je rovinný ⇔ neobsahuje podrozdělení K₅ ani K₃,₃.
- Posloupnost stupňů neurčuje rovinnost. U 3,3,3,3,3,3 je K₃,₃ nerovinný, ale hranol rovinný.
- Mnohostěny jsou rovinné a 3-souvislé grafy.

### Procházení a vzdálenost

- BFS používá frontu, DFS zásobník. Strom procházení je kostra.
- BFS najde vzdálenost v neváženém grafu a pozná bipartitní graf. Na vážený graf BFS nefunguje.
- Dijkstra funguje jen pro nezáporné váhy.
- Jarníkův algoritmus se ve světě připisuje Primovi, který ho publikoval skoro o 30 let později. Borůvka vyřešil minimální kostru v Brně v roce 1926.
- Minimální kostra není jednoznačná, když se váhy opakují.
- d(u,u) = 0, mezi komponentami d = ∞. Platí symetrie a trojúhelníková nerovnost.
- Excentricita, průměr, poloměr a centrum grafu. Platí rad ≤ diam ≤ 2·rad.
- Centrum stromu je vrchol nebo hrana. Najdeš ho opakovaným odebíráním všech listů.

### Jen v učebnici grafy.pdf (méně pravděpodobné)

- Vrcholová a hranová k-souvislost. Kₙ je (n−1)-souvislý. Mengerova věta. 2-souvislé grafy vznikají přidáváním „uší“.
- Orientované grafy: vstupní a výstupní stupeň, silné komponenty, kondenzace je vždy acyklická.
- Multigrafy: smyčka je kružnice délky 1, násobná hrana kružnice délky 2.
- Kořenové stromy, závorkový kód a algoritmus izomorfismu stromů (centrum a minimální kód).
- Floyd–Warshall zvládne záporné hrany bez záporných cyklů. Bellman–Ford detekuje záporný cyklus. A\*.
- Ramsey: v grafu na 6 vrcholech je vždy trojúhelník nebo nezávislá trojice.
- Toky v sítích.

## Svazy: mezera v podkladech

Distributivní a komplementární svaz se objevuje ve 4 z 6 písemek, ale nedefinují ho přednášky ani sady. V relacie.pdf je jen „zväzovo usporiadaná množina“. Následující definice jsou standardní látka mimo tvoje podklady.

- Distributivní svaz: platí a ∧ (b ∨ c) = (a ∧ b) ∨ (a ∧ c).
- Svaz není distributivní ⇔ obsahuje jako podsvaz „diamant“ M₃ (nejmenší prvek, tři neporovnatelné, největší) nebo „pětiúhelník“ N₅.
- Každý řetězec (lineární uspořádání) je distributivní svaz. Nejjednodušší odpověď na úlohu „nakreslete distributivní svaz na 5 prvcích“.
- Nedistributivní svaz na 6 prvcích: M₃ nebo N₅ a k tomu jeden prvek navíc nad největším prvkem.
- Komplementární svaz: svaz má nejmenší prvek 0 a největší 1 a každý prvek a má komplement a′ s a ∧ a′ = 0 a a ∨ a′ = 1.
- Dělitelé 30 s dělitelností tvoří svaz distributivní i komplementární.
- Dělitelé 12 tvoří svaz distributivní, ale ne komplementární: prvek 2 nemá komplement.
- Řetězec se 3 a více prvky není komplementární (prostřední prvek nemá komplement).
- Uspořádaná množina se dvěma minimálními nebo dvěma maximálními prvky nikdy není svaz.

## Otázky z písemek mimo sady

Ze šesti písemek má 11 otázek úplně bez vzoru v sadách a 6 dalších má vzor jen částečně. Polovina otázek bez vzoru je o svazech. T = test, P = písemka, číslo = pořadí úlohy.

### Bez vzoru v sadách

| Písemka | Otázka | Co je potřeba | Řešení / nápověda |
| --- | --- | --- | --- |
| 3. 1. 2025, T1 | Zakroužkujte pravdivá tvrzení: √2 ∈ Q, ½ ∈ Q, √2 ∈ R, {1,2} = {2,1} | Číselné množiny N, Z, Q, R, C; na pořadí prvků nezáleží | Pravda: ½ ∈ Q, √2 ∈ R, {1,2} = {2,1}. Nepravda: √2 ∈ Q |
| 3. 1. 2025, T5 | Nakreslete aspoň dva neizomorfní grafy na 4 vrcholech bez kružnice | Les (graf bez kružnic nemusí být souvislý) | Např. cesta P₄ a hvězda K₁,₃. Lesů na 4 vrcholech je celkem 6 |
| 17. 1. 2025, T3 | A = {1,2}. Platí A² = {1,4}? | A² = A×A (kartézský čtverec), ne druhé mocniny | Ne. A² = {\[1,1\],\[1,2\],\[2,1\],\[2,2\]} |
| 17. 1. 2025, P5 (část) | Je svaz (M, R\*) distributivní a komplementární? | Svazy (viz kapitola Svazy) | a dole, nad ním b, c, pak d, e, f v řetězci. Distributivní ano (žádné M₃ ani N₅). Komplementární ne: b nemá komplement, sup(b,c) = d ≠ f |
| 31. 1. 2025, T5 | Na {a,b,c,d,e} nakreslete distributivní svaz | Každý řetězec je distributivní svaz | a < b < c < d < e |
| 31. 1. 2025, P7 | Určete a, b, c tak, aby {a,b,c,2,4,8} s dělitelností byl svaz, který není distributivní ani komplementární | N₅ nebo M₃ uvnitř + prvek navíc, který zruší komplementy | Např. a = 1, b = 6, c = 24. {2,4,8,6,24} je N₅, prvek 1 je nové dno. Prvek 4 nemá komplement |
| 15. 12. 2025, T2 | sₙ = 2 + 4 + 6 + … + (6n+2). Určete s₅ − s₃ | Které členy součet obsahuje (Příklad 43 v mnoziny.pdf) | sₙ = (3n+1)(3n+2), takže 272 − 110 = 162. Kontrola: 22 + 24 + … + 32 = 162 |
| 13. 1. 2026, T2 | sₙ = 1 + 2 + 3 + … + (3n+2). Určete sₙ₊₂ | Dosazení n+2 do posledního členu | sₙ₊₂ = 1 + 2 + … + (3n+8) = (3n+8)(3n+9)/2 |
| 13. 1. 2026, T5 | Na {a,b,c,d,e,f} nakreslete svaz, který není distributivní | M₃ nebo N₅ | Např. diamant M₃ (a dole, b, c, d uprostřed, e nahoře) a f nad e |
| 13. 1. 2026, P7b | Je (M, R\*) svaz, distributivní, komplementární? | Svazy | Svaz ano. Na b…f leží M₃, takže není distributivní. Komplementární není: b nemá komplement |
| 27. 1. 2026, P5 | Dělitelé 30 s dělitelností: uspořádání, svaz, distributivní, komplementární? | Infimum = NSD, supremum = NSN (relacie.pdf); svazy | Svaz je krychle. Distributivní i komplementární, komplement d je 30/d |

### Vzor v sadách je, ale chybí v něm klíčová část

| Písemka | Otázka | Co sady nepokrývají | Řešení / nápověda |
| --- | --- | --- | --- |
| 3. 1. 2025, P5b | Pro rozklad {{a,b},{c},{d,e,f},{g}} najděte operaci, která je asociativní, má neutrální prvek a R je kongruence | Sada 07 nechce asociativitu ani neutrální prvek | x∘y = max podle a < b < c < d < e < f < g. Max je asociativní, neutrální je a, třídy jsou souvislé úseky, takže kongruence platí |
| 15. 12. 2025, P5b | Rozklad {{a,b},{c,d},{e},{f}}: kongruence a zároveň a∘c = c, a∘f = f | Dodatečné podmínky na operaci | Stejný trik: max podle a < b < c < d < e < f |
| 17. 1. 2025, P1 | P(M) má 8 prvků, {{1}} ∈ P(M), {1,5} ∈ P(M). Určete M, M², P(M) a počet prvků P(M²) | Počet prvků P(A×B) je 2ⁿᵐ (Příklad 49) | M = {1, 5, {1}}, M² má 9 prvků, P(M²) má 2⁹ = 512 prvků |
| 13. 1. 2026, T1 a 27. 1. 2026, P1e | A∆B∆C | Sady mají jen A∆B | Prvky v lichém počtu množin. 13. 1.: {1,3,5,6,7}. 27. 1.: {{2},{3}} |
| 13. 1. 2026, P5a | Je f = {\[0,1\],\[1,1\],\[2,1\],\[3,1\]} zobrazení? f({0,1}), f⁻¹({0,1}), je prosté? | Definice prostého zobrazení | Zobrazení ano. f({0,1}) = {1}, f⁻¹({0,1}) = {0,1,2,3}. Prosté ne: f(0) = f(1) |
| 31. 1. 2025, P6 | x∘y = xy/3 na R: grupoid, ({0,3},∘), dva nekonečné podgrupoidy, asociativita, neutrální prvek | Sady mají jen konečné podgrupoidy | {0,3} je podgrupoid. Nekonečné: např. R⁺ a 3Z = {3k}. Asociativní (xyz/9), neutrální prvek 3, inverze 9/x pro x ≠ 0 |

Ostatní otázky (indukce, množinové operace, skládání relací, vlastnosti relací, tabulky operací, izomorfismus, kostra, nejkratší cesta, posloupnosti stupňů, rovinnost) mají přímý vzor v sadách 01–07.
