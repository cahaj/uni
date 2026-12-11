# Algebraické operace – teorie, postupy a zápis do testu

Dec 10, 2026 · @jir

## Teorie

Všechny příklady ze sady stojí na šesti pojmech: operace, její vlastnosti, hierarchie struktur, podgrupoid, homomorfismus a kongruence. Vlastnost **platí** jen tehdy, když ji dokážeš obecně. **Neplatí**, jakmile najdeš jeden konkrétní protipříklad.

### Binární operace a čtení tabulky

Binární operace na množině A je zobrazení ∘ : A × A → A. Každé dvojici (x, y) přiřadí právě jeden prvek x ∘ y, který **leží v A**. Této vlastnosti se říká **uzavřenost**.

- V Cayleyho tabulce najdeš x ∘ y v **řádku x** a **sloupci y**. Na pořadí záleží.
- U operace na ℤ uzavřenost ověřuješ výpočtem (např. a³ + b³ je vždy celé číslo). U tabulky stačí zkontrolovat, že v ní není prvek mimo A.

### Vlastnosti operací

| Vlastnost | Definice | Jak ji poznáš v tabulce |
| --- | --- | --- |
| Komutativita | ∀x,y: x∘y = y∘x | Tabulka je souměrná podle hlavní diagonály |
| Asociativita | ∀x,y,z: (x∘y)∘z = x∘(y∘z) | Nevidíš ji, musíš ji spočítat |
| Neutrální prvek e | ∀x: e∘x = x∘e = x | Řádek e i sloupec e kopírují záhlaví |
| Inverzní prvek k x | x∘x' = x'∘x = e | V řádku x najdeš e a ověříš souměrné políčko |
| Idempotentní prvek | x∘x = x | Na diagonále je v řádku x zase x |
| Agresivní (nulový) prvek z | ∀x: z∘x = x∘z = z | Řádek i sloupec z jsou celé z |

- **Neutrální prvek je nejvýš jeden.** Kdyby existovaly dva, platí e₁ = e₁∘e₂ = e₂.
- Neutrální prvek musí být **oboustranný**. Levý (e∘x = x) nebo pravý (x∘e = x) nestačí.
- Neutrální prvek je **jeden pevný prvek pro všechna x**. Když ti „e“ vyjde závislé na x, neutrální prvek neexistuje.
- O inverzních prvcích má smysl mluvit až tehdy, když existuje neutrální prvek.
- V asociativní struktuře má každý prvek nejvýš jeden inverz. Bez asociativity jich může mít víc (na tom stojí příklad 8).

### Hierarchie algebraických struktur

1. **Grupoid** (A, ∘): ∘ je uzavřená binární operace.
2. **Pologrupa**: grupoid + asociativita.
3. **Monoid**: pologrupa + neutrální prvek.
4. **Grupa**: monoid + ke každému prvku existuje inverzní prvek.
5. **Komutativní (abelovská) grupa**: grupa + komutativita.

Fakta o grupách, která se hodí u příkladů:

- V tabulce grupy obsahuje každý řádek i sloupec každý prvek právě jednou (latinský čtverec). Plyne to z krácení: z a∘x = a∘y plyne x = y.
- Latinský čtverec s neutrálním prvkem ještě **není** grupa. Asociativitu musíš ověřit zvlášť.
- Všechny grupy s nejvýše 5 prvky jsou komutativní. Nejmenší nekomutativní grupa má 6 prvků: S₃, permutace 3 prvků neboli symetrie trojúhelníku.
- Platí (a∘b)⁻¹ = b⁻¹∘a⁻¹.

### Podgrupoid

Podgrupoid grupoidu (A, ∘) je **neprázdná** podmnožina B ⊆ A, která je uzavřená na operaci: ∀x,y ∈ B: x∘y ∈ B.

- Celé (A, ∘) je vždy podgrupoidem.
- Jednoprvková {x} je podgrupoid ⇔ x∘x = x, tedy x je idempotentní (stačí diagonála).
- Dvouprvková {x, y} je podgrupoid ⇔ všechny čtyři součiny x∘x, x∘y, y∘x, y∘y leží v {x, y}.
- Podgrupoid obsahující x musí obsahovat i x∘x, (x∘x)∘x atd. Tomu se říká podgrupoid **generovaný** prvkem x.

### Homomorfismus, izomorfismus, epimorfismus

Zobrazení f : A → B mezi grupoidy (A, ∘) a (B, ⋆) je **homomorfismus**, pokud f(x ∘ y) = f(x) ⋆ f(y) pro všechna x, y ∈ A. Slovy: obraz součinu je součin obrazů.

| Typ | Homomorfismus, který je navíc |
| --- | --- |
| Epimorfismus | surjektivní („na“, každý prvek B má vzor) |
| Monomorfismus | injektivní (prostý) |
| Izomorfismus | bijektivní (prostý i na) |

Izomorfní grupoidy mají tutéž tabulku, jen jinak pojmenované prvky. Izomorfismus proto zachovává tyto **invarianty**:

- komutativitu a asociativitu,
- neutrální prvek (f(e) je neutrální v B),
- idempotentní prvky a jejich počet,
- agresivní prvek,
- strukturu druhých mocnin: f(x∘x) = f(x)⋆f(x),
- počet výskytů prvků v tabulce.

Pro epimorfismus mezi grupami platí f(e\_A) = e\_B (z f(e) = f(e∘e) = f(e)⋆f(e) a krácení) a f(x⁻¹) = f(x)⁻¹.

### Ekvivalence, rozklad, kongruence

**Relace ekvivalence** je reflexivní, symetrická a tranzitivní. Každá ekvivalence odpovídá **rozkladu** množiny na disjunktní třídy: x R y ⇔ x a y leží ve stejné třídě. Platí R = ⋃ (T × T) přes všechny třídy T a |R| = Σ |T|².

**Kongruence** na (A, ∘) je ekvivalence R slučitelná s operací: x R x' ∧ y R y' ⇒ (x∘y) R (x'∘y'). Když prvky nahradíš prvky ze stejné třídy, výsledek zůstane ve stejné třídě.

- Prakticky: pro třídy S, T musí všechny součiny s∘t (s ∈ S, t ∈ T) padnout do **jedné** třídy.
- Pak lze definovat faktorový grupoid A/R s operací \[x\]∘\[y\] = \[x∘y\].

## Katalog známých operací

U příkladů typu „sestroj operaci, která…“ přejmenuj prvky na čísla nebo je uspořádej (a < b < c < …) a použij operaci, jejíž vlastnosti už znáš.

| Operace | Komutativní | Asociativní | Neutrální prvek | Poznámka |
| --- | --- | --- | --- | --- |
| konstantní x∘y = k | ano | ano | ne (pro \|A\| ≥ 2) | podgrupoidy = podmnožiny obsahující k |
| levá projekce x∘y = x | ne | ano | ne (každý prvek je pravý neutrální) | každá podmnožina je podgrupoid |
| pravá projekce x∘y = y | ne | ano | ne (každý prvek je levý neutrální) | každá podmnožina je podgrupoid |
| max podle uspořádání | ano | ano | nejmenší prvek | každá podmnožina je podgrupoid |
| min podle uspořádání | ano | ano | největší prvek | každá podmnožina je podgrupoid |
| sčítání mod n | ano | ano | 0 | komutativní (cyklická) grupa |
| násobení mod n | ano | ano | 1 | monoid, není grupa (0 nemá inverz) |
| x∘y = 2x + y (mod n) a podobné | ne | ne | – | typicky neasociativní |

## Typy příkladů: postup a zápis do testu

Každý typ má tři části: kterých příkladů ze sady se týká, obecný postup a vzor, jak řešení zapsat do testu. Ve vzorech jsou čísla z příkladů sady.

### Typ A: Vlastnosti operace zadané vzorcem na ℤ (příklady 2, 3, 7)

**Postup**

1. **Uzavřenost:** ověř, že výsledek je vždy celé číslo.
2. **Komutativita:** napiš a∘b a b∘a a porovnej je. Pokud se obecně nerovnají, dosaď čísla jako protipříklad.
3. **Asociativita:** spočítej (a∘b)∘c a a∘(b∘c) symbolicky a porovnej. Když nevyjdou stejně, dosaď konkrétní čísla.
4. **Neutrální prvek:** vyřeš a∘e = a pro e a ověř i e∘a = a. Pokud e nezávisí na a a leží v ℤ, je neutrální. Jinak neexistuje.
5. **Inverzní prvky** (jen když existuje e): vyřeš a∘a' = e pro a' a zjisti, pro která a je a' ∈ ℤ.
6. **Grupa** (příklad 7): uzavřenost + asociativita + neutrální prvek + inverz ke **každému** prvku.

Příklad 3: konstantní operace jsou asociativní a průměr dvou konstant je zase konstanta. Stačí a⋆₁b = 6, a⋆₂b = 4, a pak a⋆₃b = 5.

**Zápis do testu: vlastnost platí (příklad 2a, a∘b = a + b + 1)**

- Uzavřenost: ∀a, b ∈ ℤ: a + b + 1 ∈ ℤ, tedy ∘ je operace na ℤ.
- Komutativita: ∀a, b ∈ ℤ: a∘b = a + b + 1 = b + a + 1 = b∘a. Operace ∘ je komutativní.
- Asociativita: pro ∀a, b, c ∈ ℤ:
  - (a∘b)∘c = (a + b + 1) + c + 1 = a + b + c + 2
  - a∘(b∘c) = a + (b + c + 1) + 1 = a + b + c + 2
  - Tedy (a∘b)∘c = a∘(b∘c). Operace ∘ je asociativní.
- Neutrální prvek: a∘e = a ⇔ a + e + 1 = a ⇔ e = −1. Kontrola: e∘a = −1 + a + 1 = a. Tedy ∀a ∈ ℤ: a∘(−1) = (−1)∘a = a a **neutrální prvek je e = −1**.
- Inverzní prvek: a∘a' = −1 ⇔ a + a' + 1 = −1 ⇔ a' = −2 − a ∈ ℤ. Z komutativity plyne i a'∘a = −1. Tedy ∀a ∈ ℤ ∃a' = −2 − a.
- Závěr: (ℤ, ∘) je komutativní grupa.

**Zápis do testu: vlastnost neplatí (příklad 2b, a⋆b = 2a + b)**

- Komutativita neplatí: 1⋆0 = 2, ale 0⋆1 = 1, tedy 1⋆0 ≠ 0⋆1.
- Asociativita neplatí: (a⋆b)⋆c = 4a + 2b + c, ale a⋆(b⋆c) = 2a + 2b + c. Pro a = 1, b = c = 0: (1⋆0)⋆0 = 4 ≠ 2 = 1⋆(0⋆0).
- Neutrální prvek neexistuje: z e⋆a = a plyne 2e + a = a, tedy e = 0. Ale 1⋆0 = 2 ≠ 1. Prvek 0 je jen levý neutrální, oboustranný neutrální prvek neexistuje, a proto nemá smysl hledat inverze.

**Zápis do testu: inverz jen pro některé prvky (příklad 2d, a∗b = a + b − ab, e = 0)**

- a∗a' = 0 ⇔ a + a' − aa' = 0 ⇔ a'(1 − a) = −a ⇔ a' = a / (a − 1) pro a ≠ 1. Pro a = 1 rovnice nemá řešení.
- a / (a − 1) ∈ ℤ právě pro a = 0 (a' = 0) a a = 2 (a' = 2). Inverzní prvek mají jen 0 a 2.

### Typ B: Sestrojení tabulky s danými vlastnostmi (příklady 1, 5, 8)

**Postup**

1. Najdi v katalogu operaci s přesně požadovanými vlastnostmi.
2. Pokud tam není, vezmi blízkou operaci a „pokaz“ ji změnou jednoho nebo dvou políček.
3. Vlastnosti, které mají platit, dokaž obecně. U vlastností, které platit nemají, ukaž protipříklad.

| Požadavek | Recept |
| --- | --- |
| komutativní a asociativní | konstantní operace, max, min, sčítání mod n |
| asociativní, ne komutativní | projekce x∘y = x nebo x∘y = y |
| komutativní, ne asociativní | souměrná tabulka s trojicí, která porušuje asociativitu |
| ani komutativní, ani asociativní | a∘a = b, všechno ostatní = a |
| asociativní bez neutrálního prvku | pravá projekce x∘y = y (příklad 5b) |
| asociativní s neutrálním prvkem | max podle a < b < c < d (neutrál a) |
| grupa | sčítání mod n: a = 0, b = 1, c = 2, d = 3 (příklad 5d) |

**Příklad 8** (neasociativní grupoid s neutrálním prvkem, každý prvek má právě jeden inverz):

- Zvol a jako neutrální: řádek a i sloupec a kopírují záhlaví.
- Na diagonálu dej všude a (x∘x = a). Každý prvek je pak inverzní sám k sobě.
- Do všech ostatních políček dej b. Protože x∘y = a nastane jen pro x = y, je inverz jediný.
- Asociativita neplatí: (c∘c)∘d = a∘d = d, ale c∘(c∘d) = c∘b = b.

**Zápis do testu**

Napiš tabulku a pod ni ke každé požadované vlastnosti jeden řádek důkazu nebo protipříkladu.

- Konstantní operace x∘y = c: ∀x, y, z ∈ A: (x∘y)∘z = c∘z = c = x∘c = x∘(y∘z), tedy ∘ je asociativní. Komutativita: x∘y = c = y∘x.
- Levá projekce x∘y = x: ∀x, y, z ∈ A: (x∘y)∘z = x∘z = x a x∘(y∘z) = x, tedy ∘ je asociativní. Komutativita neplatí: a∘b = a ≠ b = b∘a.
- Pravá projekce bez neutrálního prvku: kdyby e byl neutrální, platilo by a∘e = a. Ale a∘e = e, tedy e = a. Pak b∘a = a ≠ b, spor.
- Grupa (příklad 5d): „Při přiřazení a ↔ 0, b ↔ 1, c ↔ 2, d ↔ 3 je ∘ sčítání mod 4. Asociativita plyne z asociativity sčítání. Neutrální prvek je a. Inverze: a' = a, b' = d, c' = c, d' = b.“
- Neasociativita: „(b∘a)∘a = a∘a = b, b∘(a∘a) = b∘b = a, b ≠ a, tedy ∘ není asociativní.“

### Typ C: Počet podgrupoidů (příklad 4)

**Postup při kontrole**

1. Projdi všechny neprázdné podmnožiny (pro 4 prvky jich je 15).
2. Jednoprvkové: podívej se na diagonálu (idempotenty).
3. Dvouprvkové a tříprvkové: zkontroluj, že všechny součiny zůstanou uvnitř.

**Postup při konstrukci**

- **Právě 1 podgrupoid (jen A):** udělej z druhých mocnin cyklus a∘a = b, b∘b = c, c∘c = d, d∘d = a. Zbytek tabulky může být libovolný (takhle vypadá řešení 4a).
- **Právě k jednoprvkových + A:** zvol k idempotentů a ostatní prvky „zřetěz“ přes druhé mocniny a součiny tak, aby žádná jiná podmnožina nebyla uzavřená. Pro právě 2: a∘a = a, b∘b = c, c∘c = d, d∘d = b, b∘c = a.
- **Právě 5 (A + 4 jednoprvkové):** celá diagonála idempotentní, každý součin dvou různých prvků mimo jejich dvojici a každá trojice s aspoň jedním součinem mimo trojici. Například:

| ∘ | a | b | c | d |
| --- | --- | --- | --- | --- |
| a | a | d | b | c |
| b | d | b | a | c |
| c | b | a | c | a |
| d | c | c | a | d |

- **Mnoho podgrupoidů:** u max, min nebo projekcí je podgrupoidem každá podmnožina, tedy 2ⁿ − 1.

**Zápis do testu**

- Podgrupoid: „({a}, ∘) je podgrupoid, neboť a∘a = a ∈ {a}.“
- Není podgrupoid: „{a, b} není podgrupoid, neboť a∘b = d ∉ {a, b}.“ Jeden svědek stačí.
- Závěr: „Podgrupoidy (A, ∘) jsou právě (A, ∘), ({a}, ∘), ({b}, ∘), ({c}, ∘), ({d}, ∘).“
- Důkaz pro cyklus (právě 1): „Nechť B ⊆ A je podgrupoid a x ∈ B. Z uzavřenosti x∘x ∈ B. Protože a∘a = b, b∘b = c, c∘c = d a d∘d = a, obsahuje B s každým prvkem i ten následující, tedy B = A.“

### Typ D: Ověření vlastností z tabulky (příklady 6, 11)

**Postup: vyvracení asociativity.** Stačí jeden protipříklad. Nejlepší kandidáti jsou trojice s „podivnými“ součiny, typicky s x∘x.

**Postup: důkaz asociativity.** Na n prvcích je n³ trojic (pro 6 prvků 216). Počet zmenšíš takto:

1. Trojice s neutrálním prvkem platí automaticky: (e∘y)∘z = y∘z = e∘(y∘z).
2. Trojice s agresivním prvkem platí automaticky: obě strany se rovnají z.
3. Zbylé prvky rozděl do skupin, které se chovají stejně, a ověř skupiny místo jednotlivých prvků.
4. Systematická alternativa: pro každý pevný prostřední prvek y porovnej tabulky (x∘y)∘z a x∘(y∘z) pro všechna x, z (Lightův test).

**Postup: dvouprvkové podgrupoidy.** Pro každou ze 6 dvojic zkontroluj 4 součiny. V příkladu 6 vychází {b, c} a {b, d}.

**Zápis do testu: není pologrupa (příklad 6)**

„c∘(c∘d) = c∘b = c, ale (c∘c)∘d = b∘d = d. Protože c ≠ d, operace ∘ není asociativní, a (M, ∘) proto není pologrupa.“

**Zápis do testu: dvouprvkové podgrupoidy (příklad 6)**

- „{b, c}: b∘b = b, b∘c = c, c∘b = c, c∘c = b, vše ∈ {b, c}, tedy je to podgrupoid.“
- „{b, d}: b∘b = b, b∘d = d, d∘b = d, d∘d = b, vše ∈ {b, d}, tedy je to podgrupoid.“
- U každé zbylé dvojice uveď jeden součin mimo ni: a∘a = c ∉ {a, b}, c∘c = b ∉ {a, c}, a∘a = c ∉ {a, d}, c∘d = b ∉ {c, d}.
- Závěr: „Dvouprvkové podgrupoidy jsou právě ({b, c}, ∘) a ({b, d}, ∘).“

**Zápis do testu: je pologrupa (příklad 11)**

1. „Všechny výsledky v tabulce leží v M, operace je uzavřená.“
2. „c je neutrální prvek (řádek i sloupec c kopírují záhlaví), proto každá trojice obsahující c splňuje asociativitu.“
3. „1 je agresivní prvek (řádek i sloupec 1 jsou samé 1), proto každá trojice obsahující 1 dává na obou stranách 1.“
4. „Pro N = {0, a, b} platí N∘N = {0}, x∘d = d∘x = d pro x ∈ N a d∘d = 1. Výsledek součinu prvků z {0, a, b, d} tedy závisí jen na počtu výskytů d: žádné d dává 0, jedno d dává d, dvě nebo tři d dávají 1. Počet d nezávisí na uzávorkování, proto (x∘y)∘z = x∘(y∘z).“
5. „Operace je uzavřená a asociativní, (M, ∘) je pologrupa.“

### Typ E: Existence nekomutativní grupy (příklady 9, 10)

**Postup.** Pro 4 prvky (a obecně do 5 prvků) nekomutativní grupa neexistuje a dokazuje se to sporem. Pro 6 prvků existuje: je to S₃.

**Zápis do testu: příklad 9, důkaz sporem**

1. „Předpokládejme, že (A, ∘) je grupa se 4 prvky a existují x, y ∈ A, pro která x∘y ≠ y∘x.“
2. „Pak x ≠ e a y ≠ e, protože e komutuje se všemi prvky.“
3. „Dále x∘y ≠ e, jinak by y = x⁻¹, a prvek komutuje se svým inverzem.“
4. „Z krácení plyne x∘y ≠ x (jinak y = e) a x∘y ≠ y (jinak x = e).“
5. „Prvky e, x, y, x∘y jsou tedy čtyři různé prvky, tj. A = {e, x, y, x∘y}.“
6. „Stejnou úvahou je y∘x různé od e, x i y, takže y∘x = x∘y. To je spor s předpokladem.“
7. „Každá čtyřprvková grupa je proto komutativní a nekomutativní grupa na A neexistuje.“

**Zápis do testu: příklad 10, grupa S₃**

Odkaz „príkladu ??“ v řešení sady je chyba, myslí se grupa S₃. Zvol a = id, b = r, c = r² (otočení), d = s, e = sr, f = sr² (překlopení), s pravidly r³ = s² = id a r∘s = s∘r².

| ∘ | a | b | c | d | e | f |
| --- | --- | --- | --- | --- | --- | --- |
| a | a | b | c | d | e | f |
| b | b | c | a | f | d | e |
| c | c | a | b | e | f | d |
| d | d | e | f | a | b | c |
| e | e | f | d | c | a | b |
| f | f | d | e | b | c | a |

- Grupa: „Tabulka je tabulkou skládání symetrií rovnostranného trojúhelníku. Skládání zobrazení je asociativní, neutrální prvek je a = id a každý prvek má inverz (v každém řádku je a).“
- Nekomutativita: „b∘d = f, ale d∘b = e, tedy b∘d ≠ d∘b.“

### Typ F: Izomorfismus dvou tabulek (příklady 12, 13)

**Postup**

1. Porovnej invarianty: neutrální prvek, idempotenty (diagonála), agresivní prvek, komutativitu, počty výskytů prvků v tabulce.
2. Pokud se některý invariant liší, izomorfismus neexistuje a máš hotové zdůvodnění.
3. Pokud se shodují, sestav f podle nich: neutrální → neutrální, idempotent → idempotent, f(x∘x) = f(x)⋆f(x).
4. Ověř všech n² rovností f(x∘y) = f(x)⋆f(y). Bez toho důkaz není hotový.
5. Pokud kandidátů je víc, zkus je postupně všechny.

**Zápis do testu: izomorfismus existuje (příklad 12)**

1. Hledání f: „(A, ∘) má neutrální prvek c, (B, ⋆) má neutrální prvek 4, tedy f(c) = 4. Idempotenty jsou a, c v A a 2, 4 v B, tedy f(a) = 2. Druhé mocniny: b∘b = d, d∘d = a, a v B 1⋆1 = 3, 3⋆3 = 2, tedy f(b) = 1, f(d) = 3.“
2. „f: A → B, f(a) = 2, f(b) = 1, f(c) = 4, f(d) = 3 je bijekce.“
3. Ověření: „V tabulce (A, ∘) nahradíme každý prvek jeho obrazem a řádky i sloupce seřadíme podle 1, 2, 3, 4:“

| ⋆ | 1 = f(b) | 2 = f(a) | 3 = f(d) | 4 = f(c) |
| --- | --- | --- | --- | --- |
| 1 = f(b) | f(b∘b) = 3 | f(b∘a) = 1 | f(b∘d) = 4 | f(b∘c) = 1 |
| 2 = f(a) | f(a∘b) = 1 | f(a∘a) = 2 | f(a∘d) = 4 | f(a∘c) = 2 |
| 3 = f(d) | f(d∘b) = 4 | f(d∘a) = 4 | f(d∘d) = 2 | f(d∘c) = 3 |
| 4 = f(c) | f(c∘b) = 1 | f(c∘a) = 2 | f(c∘d) = 3 | f(c∘c) = 4 |

4. „Tabulka se shoduje s tabulkou (B, ⋆), tedy ∀x, y ∈ A: f(x∘y) = f(x)⋆f(y). Zobrazení f je izomorfismus.“

**Zápis do testu: izomorfismus neexistuje (příklad 13)**

„Prvek a je neutrální v (A, ∘), protože řádek i sloupec a kopírují záhlaví. Kdyby f byl izomorfismus, pro každé y ∈ B, y = f(x), by platilo f(a)⋆y = f(a∘x) = f(x) = y a stejně y⋆f(a) = y, tedy f(a) by byl neutrální v (B, ⋆). Žádný řádek tabulky ⋆ však nekopíruje záhlaví, (B, ⋆) neutrální prvek nemá. Izomorfismus proto neexistuje.“

### Typ G: Epimorfismus mezi grupami ℤₙ (příklad 14)

**Postup**

1. Homomorfismus z (ℤ₆, ⊕₆) je úplně určen hodnotou f(1), protože k = 1 ⊕ 1 ⊕ … ⊕ 1, a tedy f(k) = k · f(1) mod m.
2. Z f(0) = 0 a 6 · 1 = 0 v ℤ₆ plyne podmínka 6 · f(1) ≡ 0 (mod m).
3. Epimorfismus ℤ₆ → ℤₘ existuje právě tehdy, když m dělí 6. Pak funguje f(x) = x mod m.
4. Pro ℤ₅ neexistuje: velikost obrazu musí dělit velikost grupy (Lagrangeova věta) a 5 ∤ 6.

V řešení sady je překlep: má být f(2) = f(5) = 2, ne f(4).

**Zápis do testu: epimorfismus existuje (ℤ₆ → ℤ₂, stejně pro ℤ₃)**

1. „Definujme f: ℤ₆ → ℤ₂, f(x) = x mod 2, tj. f(0) = f(2) = f(4) = 0, f(1) = f(3) = f(5) = 1.“
2. „Homomorfismus: pro ∀x, y ∈ ℤ₆ je x ⊕₆ y = x + y − 6k pro nějaké k ∈ {0, 1}. Protože 2 | 6, platí f(x ⊕₆ y) = (x + y − 6k) mod 2 = (x + y) mod 2 = f(x) ⊕₂ f(y).“
3. „Surjektivita: f(0) = 0, f(1) = 1, každý prvek ℤ₂ má vzor.“
4. „f je epimorfismus (ℤ₆, ⊕₆) na (ℤ₂, ⊕₂).“

**Zápis do testu: epimorfismus neexistuje (ℤ₆ → ℤ₅)**

1. „Nechť f je homomorfismus. Pak f(0) = f(0 ⊕₆ 0) = f(0) ⊕₅ f(0), odkud f(0) = 0.“
2. „Indukcí f(k) = k · f(1) mod 5 pro k = 0, …, 5.“
3. „Dále 0 = f(0) = f(5 ⊕₆ 1) = f(5) ⊕₅ f(1) = 6 · f(1) mod 5 = f(1). Tedy f(1) = 0 a f(k) = 0 pro všechna k.“
4. „Jediný homomorfismus je nulový, který není surjektivní. Epimorfismus (ℤ₆, ⊕₆) na (ℤ₅, ⊕₅) neexistuje.“

### Typ H: Kongruence (příklady 15, 16)

**Postup: důkaz kongruence (příklad 15)**

1. Ověř, že R je ekvivalence, nejsnáz nalezením tříd: {a, b} a {c, d}.
2. Přeskup tabulku tak, aby prvky stejné třídy stály vedle sebe. Rozpadne se na bloky třída × třída.
3. Ověř, že každý blok obsahuje prvky jen z jedné třídy.
4. Úspora práce: stačí měnit jeden argument naraz. Z x R x' ⇒ (x∘y) R (x'∘y) a (y∘x) R (y∘x') plyne obecný případ tranzitivitou.

**Postup: ekvivalence z rozkladu a konstrukce operace (příklad 16)**

1. R = všechny dvojice \[x, y\], kde x a y jsou ve stejné třídě, včetně \[x, x\]. Kontrola: 2² + 2² + 1² + 1² = 10 dvojic.
2. Nejjednodušší operace: levá projekce x∘y = x nebo konstantní operace. Ty jsou slučitelné s každou ekvivalencí.
3. Obecně: nejdřív zvol libovolnou operaci na třídách, pak každé políčko velké tabulky vyplň libovolným prvkem cílové třídy.

**Zápis do testu: příklad 15**

1. „R je reflexivní (\[x, x\] ∈ R pro všechna x), symetrická (s každou \[x, y\] obsahuje i \[y, x\]) a tranzitivní, tedy ekvivalence s třídami T₁ = {a, b}, T₂ = {c, d}.“
2. „Součiny tříd: T₁∘T₁ = {a, b} ⊆ T₁, T₁∘T₂ = {c, d} ⊆ T₂, T₂∘T₁ = {c, d} ⊆ T₂, T₂∘T₂ = {a, b} ⊆ T₁.“
3. „Součin dvou prvků tedy leží v třídě, která závisí jen na třídách činitelů. Pro ∀x, x', y, y' ∈ A: x R x' ∧ y R y' ⇒ (x∘y) R (x'∘y'). R je kongruence na (A, ∘).“

**Zápis do testu: příklad 16**

1. „R = {\[a, a\], \[b, b\], \[c, c\], \[d, d\], \[e, e\], \[f, f\], \[a, e\], \[e, a\], \[b, d\], \[d, b\]}.“
2. „Definujme ∀x, y ∈ A: x∘y = x.“ Piš x, y, ne a, b: a, b jsou tu prvky množiny.
3. „Nechť x R x' a y R y'. Pak x∘y = x a x'∘y' = x', a protože x R x', platí (x∘y) R (x'∘y'). R je kongruence vzhledem k ∘.“

## Obecná pravidla zápisu a časté chyby

Formule v testu musí mít kvantifikátory u všech proměnných a každá část končí slovní větou se závěrem.

### Pravidla zápisu

- **Kvantifikátor u každé proměnné.** Špatně: a∘e = e∘a = a ∧ e ∈ ℤ ⇔ e = −1 (a je volná proměnná). Správně: e ∈ ℤ je neutrální ⇔ ∀a ∈ ℤ: a∘e = e∘a = a ⇔ e = −1.
- **Závorky, když není jasný dosah.** Např. (∀a ∈ ℤ: a∘e = e∘a = a) ⇔ e = −1.
- **⇒ vs. ⇔.** ⇔ piš jen tehdy, když úpravy platí oběma směry (přičtení čísla ano, násobení nulou ne). Jinak piš ⇒ a ověř výsledek zkouškou.
- **Obecně platí = výpočet s písmeny.** Dosazení několika čísel vlastnost nedokazuje.
- **Neplatí = konkrétní čísla nebo prvky.** Piš obě strany a ≠ mezi nimi, např. 1⋆0 = 2 ≠ 1 = 0⋆1.
- **Obě strany u neutrálního a inverzního prvku.** e∘a = a buď spočítej, nebo napiš „plyne z komutativity“, pokud už je dokázaná.
- **Slovní závěr na konci každé části.** Např. „Operace ∘ má neutrální prvek e = −1.“ nebo „(M, ∘) není pologrupa.“
- **Proměnné se nesmí plést s prvky.** Když A = {a, b, c, d}, piš obecné prvky jako x, y, z.

### Časté chyby

- Vlastnost „platí“ dokázaná jen na příkladech.
- Neutrální prvek ověřený jen z jedné strany (příklad 2b).
- Hledání inverzů, když neexistuje neutrální prvek.
- Kontrola grupy bez ověření asociativity (latinský čtverec nestačí).
- U izomorfismu nebo epimorfismu jen nalezené zobrazení bez ověření homomorfismu (zadání 14 to výslovně zdůrazňuje).
- Prohození řádku a sloupce: x∘y je řádek x, sloupec y.

### Chyby v řešeních sady

- Příklad 10: odkaz „príkladu ??“ má odkazovat na grupu S₃.
- Příklad 14: má být f(2) = f(5) = 2, ne f(2) = f(4) = 2.
