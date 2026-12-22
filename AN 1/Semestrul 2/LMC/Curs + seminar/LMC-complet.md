# LMC — Material complet

_Curs + 8 seminarii cu soluții. Convertit din PDF cu pymupdf; diacritice corectate, tabele de adevăr reconstruite._

## Cuprins

- [CURS (1)](#curs-1)
- [Seminar1](#seminar1)
- [Seminar1-sol](#seminar1-sol)
- [Seminar2](#seminar2)
- [Seminar2-sol](#seminar2-sol)
- [Seminar3](#seminar3)
- [Seminar3-sol](#seminar3-sol)
- [Seminar4](#seminar4)
- [Seminar4-sol](#seminar4-sol)
- [Seminar5](#seminar5)
- [Seminar5-sol](#seminar5-sol)
- [Seminar6](#seminar6)
- [Seminar6-sol](#seminar6-sol)
- [Seminar7](#seminar7)
- [Seminar7-sol](#seminar7-sol)
- [Seminar8](#seminar8)
- [Seminar8-sol](#seminar8-sol)


---

# CURS (1)

Logică Matematică și
Computațională
Anul I, Semestrul II 2026
Laurențiu Leuștean
Pagina web: https://cs.unibuc.ro/courses/lmc/

LOGICA PROPOZIȚIONALĂ

Logica propozițională - informal
Limbajul logicii propoziționale este bazat pe propoziții sau enunțuri
declarative, despre care se poate argumenta în principiu că sunt
adevărate sau false.
Propoziții declarative
▶Suma numerelor 2 și 4 este 6.
▶Mihai Eminescu a fost un scriitor român.
▶Maria a reacționat violent la acuzațiile lui Ion.
▶Orice număr natural par > 2 este suma a două numere prime.
(Conjectura lui Goldbach).
▶Andrei este deștept.
▶Marțienilor le place pizza.
Propoziții care nu sunt declarative
▶Poți să îmi dai, te rog, pâinea?
▶Pleacă!

Logica propozițională - informal
Considerăm anumite propoziții ca find atomice și le notăm
p, q, r, . . . sau p1, p2, p3, . . ..
Exemple: p=Numărul 2 este par. q=Mâine plouă. r=Sunt obosit.
Pornind de la propozițiile atomice, putem crea propoziții complexe
(notate φ, ψ, χ, · · · ) folosind conectorii logici ¬(negația), →
(implicația), ∨ (disjuncția), ∧ (conjuncția), ↔ (echivalența).
Exemple:
¬p
=
Numărul 2 nu este par.
p ∨ q
=
Numărul 2 este par sau mâine plouă.
p ∧ q
=
Numărul 2 este par și mâine plouă.
p → q
=
Dacă numărul 2 este par, atunci mâine plouă.
p ↔ q
=
Numărul 2 este par dacă și numai dacă mâine plouă.
Putem aplica repetat conectorii pentru a obține propoziții și mai
complexe. Pentru a elimina ambiguitățile, folosim parantezele (, ).
Exemplu: φ = (p ∧ q) → ((¬r) ∨ q)

Logica propozițională - informal
Exemplu:
Fie propoziția:
φ=Dacă este frig afară, trebuie să îmi iau paltonul.
Considerăm propozițiile atomice
p=Este frig afară.
q=Trebuie să îmi iau paltonul.
Atunci φ = p → q. Cine este ¬φ?
¬φ = p ∧ (¬q)=Este frig afară și nu trebuie să îmi iau paltonul.

Logica propozițională - informal
Exemplu:
Fie propoziția:
φ=Dacă trenul întârzie și nu sunt taxiuri la gară, atunci Ion
întârzie la întâlnire.
Considerăm propozițiile atomice
p
=
Trenul întârzie.
q
=
Sunt taxiuri la gară.
r
=
Ion întârzie la întâlnire.
Atunci φ = (p ∧ (¬q)) → r.
Presupunem că φ, p sunt adevărate și r este falsă (deci ¬r este
adevărată). Ce putem spune despre q? q este adevărată.

Logica propozițională LP - Limbajul
Definiția 1.1
Limbajul logicii propoziționale LP este format din:
▶o mulțime numărabilă V = {vn | n ∈ N} de variabile;
▶conectori logici: ¬(se citește non), → (se citește implică)
▶paranteze: ( , ).
• Mulțimea Sim a simbolurilor lui LP este
Sim := V ∪{¬, → , (, )}.
• Notăm variabilele cu v, u, w, v0, v1, v2, . . .

Logica propozițională LP - Limbajul
Definiția 1.2
Mulțimea Expr a expresiilor lui LP este mulțimea tuturor șirurilor
finite de simboluri ale lui LP.
▶Expresia vidă se notează λ.
▶Lungimea unei expresii θ este numărul simbolurilor din θ.
Simn este mulțimea șirurilor de simboluri ale lui LP de
lungime n.
▶Prin convenție, Sim0 = {λ}. Atunci Expr = S
n ∈ N Simn.
Exemple:
((((v7, v1¬→ (v2), ¬v1v2, ((v1 → v2) → (¬v1)), (¬(v1 → v2)).

Logica propozițională LP - Limbajul
Operația de bază pentru expresii este concatenarea: dacă
φ = φ0 . . . φk−1 și ψ = ψ0 . . . ψl−1 sunt expresii, atunci
concatenarea lor, notată φψ, este expresia φ0 . . . φk−1ψ0 . . . ψl−1.
Definiția 1.3
Fie θ = θ0θ1 . . . θk−1 o expresie a lui LP, unde θi ∈ Sim pentru
orice i ∈ {0, 1, . . . , k −1}.
▶Dacă 0 ≤i ≤j ≤k −1, atunci expresia θi . . . θj se numește
(i, j)-subexpresia lui θ;
▶Spunem că o expresie ψ apare în θ dacă există
0 ≤i ≤j ≤k −1 a.î. ψ este (i, j)-subexpresia lui θ.

Formule
Definiția formulelor este un exemplu de definiție inductivă.
Definiția 1.4
Formulele lui LP sunt expresiile lui LP definite astfel:
(F0) Orice variabilă propozițională este formulă.
(F1) Dacă φ este formulă, atunci (¬φ) este formulă.
(F2) Daca φ și ψ sunt formule, atunci (φ → ψ) este formulă.
(F3) Numai expresiile obținute aplicând regulile (F0), (F1), (F2)
sunt formule.
Notații: Mulțimea formulelor se notează Form. Notăm formulele
cu φ, ψ, χ, . . ..
▶Orice formulă se obține aplicând regulile (F0), (F1), (F2) de
un număr finit de ori.
▶Form ⊆Expr. Formulele sunt expresiile ”bine formate”.

Formule
Exemple:
▶v1¬→ (v2), ¬v1v2 nu sunt formule.
▶((v1 → v2) → (¬v1)), (¬(v1 → v2)) sunt formule.
Citire unică (Unique readability)
Dacă φ este o formulă, atunci exact una din următoarele
alternative are loc:
▶φ = v, unde v ∈ V ;
▶φ = (¬ψ), unde ψ este formulă;
▶φ = (ψ → χ), unde ψ, χ sunt formule.
Mai mult, scrierea lui φ sub una din aceste forme este unică.

Principiul inducției pe formule
Propoziția 1.5 (Principiul inducției pe formule)
Fie P o proprietate. Presupunem că:
(0) Orice variabilă are proprietatea P.
(1) Pentru orice formulă φ, dacă φ are proprietatea P, atunci și
(¬φ) are proprietatea P.
(2) Pentru orice formule φ, ψ, dacă φ și ψ au proprietatea P,
atunci (φ → ψ) are proprietatea P.
Atunci orice formulă φ are proprietatea P.
Dem.: Pentru orice formulă φ, notăm cu c(φ) numărul
conectorilor logici care apar în φ. Pentru orice n ∈ N definim
proprietatea Q(n) astfel:
Q(n) e adevărată ddacă orice formulă φ cu c(φ) ≤n are
proprietatea P.
Demonstrăm prin inducție că Q(n) este adevărată pentru orice n ∈ N.

Principiul inducției pe formule
Pasul inițial. Q(0) este adevărată, deoarece pentru orice formulă
φ, c(φ) ≤0 ⇐ ⇒ c(φ) = 0 ⇐ ⇒ φ = v, cu v ∈ V și, conform
ipotezei (0), v are proprietatea P.
Ipoteza de inducție. Fie n ∈ N. Presupunem că Q(n) este
adevărată.
Pasul de inducție. Demonstrăm că Q(n + 1) este adevărată. Fie φ
o formulă cu c(φ) ≤n + 1. Avem trei cazuri:
▶φ = v ∈ V . Atunci φ are proprietatea P, conform (0).
▶φ = (¬ψ), unde ψ este formulă. Atunci c(ψ) = c(φ) −1 ≤n,
deci, conform ipotezei de inducție, ψ are proprietatea P.
Aplicînd ipoteza (1), rezultă că φ are proprietatea P.
▶φ = (ψ → χ), unde ψ, χ sunt formule. Atunci c(ψ), c(χ) ≤
c(φ) −1 ≤n, deci, conform ipotezei de inducție, ψ și χ au
proprietatea P. Rezultă din (2) că φ are proprietatea P.
Așadar, Q(n) este adevărată pentru orice n ∈ N. Deoarece pentru
orice formulă φ există N ∈ N a.î. c(φ) ≤N, rezultă că orice
formulă φ are proprietatea P.

Principiul inducției pe formule
Propoziția 1.6 (Principiul inducției pe formule - variantă
alternativă)
Fie Γ o mulțime de formule care are următoarele proprietăți:
▶V ⊆Γ;
▶Γ este închisă la ¬, adică φ ∈ Γ implică (¬φ) ∈ Γ;
▶Γ este închisă la → , adică φ, ψ ∈ Γ implică (φ → ψ) ∈ Γ.
Atunci Γ = Form.
Dem.: Definim următoarea proprietate P: pentru orice formulă φ,
φ are proprietatea P ddacă φ ∈ Γ.
Conform definiției lui Γ, rezultă că sunt satisfăcute ipotezele (0),
(1), (2) din Principiul inducției pe formule (Propoziția 1.5), deci îl
putem aplica pentru a obține că orice formulă are proprietatea P,
deci orice formulă φ este în Γ. Așadar, Γ = Form.

Subformule
Definiția 1.7
Fie φ o formulă a lui LP. O subformulă a lui φ este orice formulă
ψ care apare în φ.
Notație: Mulțimea subformulelor lui φ se notează SubForm(φ).
Exemplu:
Fie φ = ((v1 → v2) → (¬v1)). Atunci
SubForm(φ) = {v1, v2, (v1 → v2), (¬v1), φ}.

Formule
Conectorii derivați ∨ (se citește sau), ∧ (se citește și), ↔ (se
citește dacă și numai dacă) sunt introduși prin abrevierile:
(φ ∨ ψ)
:=
((¬φ) → ψ)
(φ ∧ ψ)
:=
(¬(φ → (¬ψ)))
(φ ↔ ψ)
:=
((φ → ψ) ∧ (ψ → φ)).
Convenții
▶În practică, renunțăm la parantezele exterioare, le punem
numai atunci când sunt necesare. Astfel, scriem ¬φ, φ → ψ,
dar scriem (φ → ψ) → χ.
▶Pentru a mai reduce din folosirea parantezelor, presupunem că
• ¬are precedența mai mare decât ceilalți conectori;
• ∧ , ∨ au precedență mai mare decât → , ↔ .
Prin urmare, formula (((φ → (ψ ∨ χ)) ∧ ((¬ψ) ↔ (ψ ∨ χ))) va fi
scrisă (φ → ψ ∨ χ) ∧ (¬ψ ↔ ψ ∨ χ).

Principiul recursiei pe formule
Propoziția 1.8 (Principiul recursiei pe formule)
Fie A o mulțime și funcțiile
G0 : V → A,
G¬: A → A,
G → : A × A → A.
Atunci există o unică funcție
F : Form → A
care satisface următoarele proprietăți:
(R0) F(v) = G0(v) pentru orice variabilă v ∈ V .
(R1) F(¬φ) = G¬(F(φ)) pentru orice formulă φ.
(R2) F(φ → ψ) = G → (F(φ), F(ψ)) pentru orice formule φ, ψ.

Principiul recursiei pe formule
Principiul recursiei pe formule se folosește pentru a da definiții
recursive ale diverselor funcții asociate formulelor.
Exemplu:
Fie c : Form → N definită astfel: pentru orice formulă φ,
c(φ) este numărul conectorilor logici care apar în φ.
O definiție recursivă a lui c este următoarea:
c(v)
=
pentru orice variabilă v
c(¬φ)
=
c(φ) + 1
pentru orice formulă φ
c(φ → ψ)
=
c(φ) + c(ψ) + 1
pentru orice formule φ, ψ.
În acest caz, A = N, G0 : V → A, G0(v) = 0,
G¬: N → N,
G¬(n) = n + 1,
G → : N × N → N,
G → (m, n) = m + n + 1.

Principiul recursiei pe formule
Notație:
Pentru orice formulă φ, notăm cu Var(φ) mulțimea variabilelor
care apar în φ.
Observație
Mulțimea Var(φ) poate fi definită și recursiv.
Dem.:
Exercițiu.

SEMANTICA LP

Tabele de adevăr
Valori de adevăr
Folosim următoarele notații pentru cele două valori de adevăr:
1 pentru adevărat și 0 pentru fals. Prin urmare, mulțimea valorilor
de adevăr este {0, 1}.
Definim următoarele operații pe {0, 1} folosind tabelele de adevăr.
¬: {0, 1} → {0, 1},

| p | ¬p |
| --- | --- |
| 0 | 1 |
| 1 | 0 |

Se observă că ¬p = 1 ⇐ ⇒ p = 0.
 → : {0, 1} × {0, 1} → {0, 1},

| p | q | p → q |
| --- | --- | --- |
| 0 | 0 | 1 |
| 0 | 1 | 1 |
| 1 | 0 | 0 |
| 1 | 1 | 1 |

Se observă că p → q = 0 ⇐ ⇒ p = 1 și q = 0.

Tabele de adevăr
Operațiile ∨ : {0, 1} × {0, 1} → {0, 1}, ∧ : {0, 1} × {0, 1} → {0, 1}
și ↔ : {0, 1} × {0, 1} → {0, 1} se definesc astfel:

| p | q | p ∨ q |
| --- | --- | --- |
| 0 | 0 | 0 |
| 0 | 1 | 1 |
| 1 | 0 | 1 |
| 1 | 1 | 1 |

| p | q | p ∧ q |
| --- | --- | --- |
| 0 | 0 | 0 |
| 0 | 1 | 0 |
| 1 | 0 | 0 |
| 1 | 1 | 1 |

| p | q | p ↔ q |
| --- | --- | --- |
| 0 | 0 | 1 |
| 0 | 1 | 0 |
| 1 | 0 | 0 |
| 1 | 1 | 1 |

Observație
Pentru orice p, q ∈ {0, 1}, p ∨ q = ¬p → q, p ∧ q = ¬(p → ¬q)
și p ↔ q = (p → q) ∧ (q → p).
Dem.:
Exercițiu.

Evaluări
Definiția 1.9
O evaluare (sau interpretare) este o funcție e : V → {0, 1}.
Teorema 1.10
Pentru orice evaluare e : V → {0, 1} există o unică funcție
e+ : Form → {0, 1}
care verifică următoarele proprietăți:
▶e+(v) = e(v) pentru orice v ∈ V ;
▶e+(¬φ) = ¬e+(φ) pentru orice φ ∈ Form;
▶e+(φ → ψ) = e+(φ) → e+(ψ) pentru orice φ, ψ ∈ Form.
Dem.: Aplicăm Principiul recursiei pe formule (Propoziția 1.8) cu
A = {0, 1}, G0 = e, G¬: {0, 1} → {0, 1}, G¬(p) = ¬p și
G → : {0, 1} × {0, 1} → {0, 1}, G → (p, q) = p → q.

Evaluare (Interpretare)
Propoziția 1.11
Dacă e : V → {0, 1} este o evaluare, atunci pentru orice formule
φ, ψ,
e+(φ ∨ ψ) = e+(φ) ∨ e+(ψ),
e+(φ ∧ ψ) = e+(φ) ∧ e+(ψ),
e+(φ ↔ ψ) = e+(φ) ↔ e+(ψ).
Dem.:
Exercițiu.

Evaluare (Interpretare)
Propoziția 1.12
Pentru orice formulă φ și orice evaluări e1, e2 : V → {0, 1},
(*)
e1(v) = e2(v) pentru orice v ∈ Var(φ) = ⇒ e+
1 (φ) = e+
2 (φ).
Dem.: Definim următoarea proprietate P: pentru orice formulă φ,
φ are proprietatea P ddacă pentru orice evaluări
e1, e2 : V → {0, 1}, φ satisface (*).
Demonstrăm că orice formulă φ are proprietatea P folosind
Principiul inducției pe formule. Avem următoarele cazuri:
▶φ = v. Atunci e+
1 (v) = e1(v) = e2(v) = e+
2 (v).

Evaluare (Interpretare)
Propoziția 1.12
Pentru orice formulă φ și orice evaluări e1, e2 : V → {0, 1},
(*)
e1(v) = e2(v) pentru orice v ∈ Var(φ) = ⇒ e+
1 (φ) = e+
2 (φ).
Dem.: (continuare)
▶φ = ¬ψ și ψ satisface P. Fie e1, e2 : V → {0, 1} a.î.
e1(v) = e2(v) pentru orice v ∈ Var(φ). Deoarece
Var(φ) = Var(ψ), rezultă că e1(v) = e2(v) pentru orice
v ∈ Var(ψ). Așadar, aplicând P pentru ψ, obținem că
e+
1 (ψ) = e+
2 (ψ). Rezultă că
e+
1 (φ) = ¬e+
1 (ψ) = ¬e+
2 (ψ) = e+
2 (φ),
deci φ satisface P.

Evaluare (Interpretare)
Propoziția 1.12
Pentru orice formulă φ și orice evaluări e1, e2 : V → {0, 1},
(*)
e1(v) = e2(v) pentru orice v ∈ Var(φ) = ⇒ e+
1 (φ) = e+
2 (φ).
Dem.: (continuare)
▶φ = ψ → χ și ψ, χ satisfac P. Fie e1, e2 : V → {0, 1} a.î.
e1(v) = e2(v) pentru orice v ∈ Var(φ). Deoarece
Var(ψ) ⊆Var(φ) și Var(χ) ⊆Var(φ), rezultă că
e1(v) = e2(v) pentru orice v ∈ Var(ψ) și pentru orice
v ∈ Var(χ). Așadar, aplicând P pentru ψ și χ, obținem că
e+
1 (ψ) = e+
2 (ψ) și e+
1 (χ) = e+
2 (χ). Rezultă că
e+
1 (φ) = e+
1 (ψ) → e+
1 (χ) = e+
2 (ψ) → e+
2 (χ) = e+
2 (φ),
deci φ satisface P.

Modele. Satisfiabilitate. Tautologii
Fie φ o formulă.
Definiția 1.13
▶O evaluare e : V → {0, 1} este model al lui φ dacă
e+(φ) = 1. Notație: e ⊨ φ.
▶φ este satisfiabilă dacă admite un model.
▶Dacă φ nu este satisfiabilă, spunem și că φ este nesatisfiabilă
sau contradictorie.
▶φ este tautologie dacă orice evaluare este model al lui φ.
Notație: ⊨ φ.
Notație: Mulțimea tuturor modelelor lui φ se notează Mod(φ).
Propoziția 1.14
(i) φ este tautologie ddacă ¬φ este nesatisfiabilă.
(ii) φ este nesatisfiabilă ddacă ¬φ este tautologie.
Dem.:
Exercițiu.

Metoda tabelului
Fie φ o formulă arbitrară și Var(φ) = {x1, x2, . . . , xk}. Pentru
orice evaluare e : V → {0, 1}, e+(φ) depinde doar de
e(x1), . . . , e(xk), conform Propoziției 1.12.
Așadar, e+(φ) depinde doar de restricția lui e la {x1, x2, . . . , xk}:
e′ : {x1, . . . , xk} → {0, 1},
e′(xi) = e(xi).
Sunt 2k astfel de funcții posibile e′
1, e′
2 . . . , e′
2k. Asociem fiecăreia o
linie într-un tabel:
x1
x2
. . .
xk
. . . subformule ale lui φ . . .
φ
e′
1(x1)
e′
1(x2)
. . .
e′
1(xk)
. . .
e′
+(φ)
e′
2(x1)
e′
2(x2)
. . .
e′
2(xk)
. . .
e′
+(φ)
...
...
...
...
...
...
e′
2k(x1)
e′
2k(x2)
. . .
e′
2k(xk)
. . .
e′
2k
+(φ)
Pentru orice i, e′
i
+(φ) se definește similar cu Teorema 1.10.
φ este tautologie ddacă pentru orice i ∈ {1, . . . , 2k}, e′
i
+(φ) = 1
φ este satisfiabilă ddacă există i ∈ {1, . . . , 2k} a.î. e′
i
+(φ) = 1

Metoda tabelului
Exemplu:
Fie
φ = v1 → (v2 → (v1 ∧ v2)).
Vrem să demonstrăm că ⊨ φ.
Var(φ) = {v1, v2}.

| v1 | v2 | v1 ∧ v2 | v2 → (v1 ∧ v2) | φ |
| --- | --- | --- | --- | --- |
| 0 | 0 | 0 | 1 | 1 |
| 0 | 1 | 0 | 0 | 1 |
| 1 | 0 | 0 | 1 | 1 |
| 1 | 1 | 1 | 1 | 1 |

Tautologii
Definiția 1.15
Fie φ, ψ două formule. Spunem că
▶φ este consecință semantică a lui ψ dacă
Mod(ψ) ⊆Mod(φ). Notație: ψ ⊨ φ.
▶φ și ψ sunt (logic) echivalente dacă Mod(ψ) = Mod(φ).
Notație: φ ∼ ψ.
Observație
Relația ∼ este o relație de echivalență pe mulțimea Form a
formulelor lui LP.
Propoziția 1.16
Fie φ, ψ formule. Atunci
(i) ψ ⊨ φ ddacă ⊨ ψ → φ.
(ii) ψ ∼ φ ddacă (ψ ⊨ φ și φ ⊨ ψ) ddacă ⊨ ψ ↔ φ.
Dem.:
Exercițiu.

Tautologii, consecințe semantice și echivalențe
Propoziția 1.17
Pentru orice formule φ, ψ, χ,
terțul exclus
 ⊨ φ ∨ ¬φ
(1)
modus ponens
φ ∧ (φ → ψ) ⊨ ψ
(2)
afirmarea concluziei
ψ ⊨ φ → ψ
(3)
contradicția
 ⊨ ¬(φ ∧ ¬φ)
(4)
dubla negație
φ ∼ ¬¬φ
(5)
contrapoziția
φ → ψ ∼ ¬ψ → ¬φ
(6)
negarea premizei
¬φ ⊨ φ → ψ
(7)
modus tollens
¬ψ ∧ (φ → ψ) ⊨ ¬φ
(8)
tranzitivitatea implicației
(φ → ψ) ∧ (ψ → χ) ⊨ φ → χ
(9)

Tautologii, consecințe semantice și echivalențe
legile lui de Morgan
¬(φ ∨ ψ) ∼ ¬φ ∧ ¬ψ
(10)
¬(φ ∧ ψ) ∼ ¬φ ∨ ¬ψ
(11)
exportarea și importarea
φ → (ψ → χ) ∼ φ ∧ ψ → χ
(12)
idempotența
φ ∼ φ ∧ φ ∼ φ ∨ φ
(13)
slăbirea
 ⊨ φ ∧ ψ → φ
 ⊨ φ → φ ∨ ψ
(14)
comutativitatea
φ ∧ ψ ∼ ψ ∧ φ
φ ∨ ψ ∼ ψ ∨ φ (15)
asociativitatea
φ ∧ (ψ ∧ χ) ∼ (φ ∧ ψ) ∧ χ
(16)
φ ∨ (ψ ∨ χ) ∼ (φ ∨ ψ) ∨ χ
(17)
absorbția
φ ∨ (φ ∧ ψ) ∼ φ
(18)
φ ∧ (φ ∨ ψ) ∼ φ
(19)
distributivitatea
φ ∧ (ψ ∨ χ) ∼ (φ ∧ ψ) ∨ (φ ∧ χ) (20)
φ ∨ (ψ ∧ χ) ∼ (φ ∨ ψ) ∧ (φ ∨ χ) (21)

Tautologii, consecințe semantice și echivalențe
φ → ψ ∧ χ ∼ (φ → ψ) ∧ (φ → χ)
(22)
φ → ψ ∨ χ ∼ (φ → ψ) ∨ (φ → χ)
(23)
φ ∧ ψ → χ ∼ (φ → χ) ∨ (ψ → χ)
(24)
φ ∨ ψ → χ ∼ (φ → χ) ∧ (ψ → χ)
(25)
φ → (ψ → χ) ∼ ψ → (φ → χ) ∼ (φ → ψ) → (φ → χ)
(26)
¬φ ∼ φ → ¬φ ∼ (φ → ψ) ∧ (φ → ¬ψ)
(27)
φ → ψ ∼ ¬φ ∨ ψ ∼ ¬(φ ∧ ¬ψ)
(28)
φ ∨ ψ ∼ φ ∨ (¬φ ∧ ψ) ∼ (φ → ψ) → ψ
(29)
φ ↔ (ψ ↔ χ) ∼ (φ ↔ ψ) ↔ χ
(30)
 ⊨ (φ → ψ) ∨ (¬φ → ψ)
(31)
 ⊨ (φ → ψ) ∨ (φ → ¬ψ)
(32)
 ⊨ ¬φ → (¬ψ ↔ (ψ → φ))
(33)
 ⊨ (φ → ψ) → (((φ → χ) → ψ) → ψ)
(34)
Dem.:
Exercițiu.

Exemplu de demonstrație
Demonstrăm (1): ⊨ φ ∨ ¬φ.
Fie e : V → {0, 1} o evaluare arbitrară. Trebuie să arătăm că
e+(φ ∨ ¬φ) = 1. Observăm că e+(φ ∨ ¬φ) = e+(φ) ∨ ¬e+(φ).
Putem demonstra că e+(φ) ∨ ¬e+(φ) = 1 în două moduri.
I. Folosim tabelele de adevăr.

| e+(φ) | ¬e+(φ) | e+(φ) ∨ ¬e+(φ) |
| --- | --- | --- |
| 0 | 1 | 1 |
| 1 | 0 | 1 |

II. Raționăm direct.
Avem două cazuri:
▶e+(φ) = 1. Atunci ¬e+(φ) = 0 și, prin urmare,
e+(φ) ∨ ¬e+(φ) = 1.
▶e+(φ) = 0. Atunci ¬e+(φ) = 1 și, prin urmare,
e+(φ) ∨ ¬e+(φ) = 1.

⊤și ⊥
De multe ori este convenabil să avem o tautologie canonică și o
formulă nesatisfiabilă canonică.
Observație
v0 → v0 este tautologie și ¬(v0 → v0) este nesatisfiabilă.
Dem.:
Exercițiu.
Notații
Notăm v0 → v0 cu ⊤și o numim adevărul. Notăm ¬(v0 → v0) cu
⊥și o numim falsul.
▶φ este tautologie ddacă φ ∼ ⊤.
▶φ este nesatisfiabilă ddacă φ ∼ ⊥.

Substituția
Definiția 1.18
Pentru orice formule φ, χ, χ′, definim
φχ(χ′)
:=
expresia obținută din φ prin înlocuirea tuturor
aparițiilor lui χ cu χ′.
φχ(χ′) se numește substituția lui χ cu χ′ în φ. Spunem și că
φχ(χ′) este o instanță de substituție a lui φ.
▶φχ(χ′) este de asemenea formulă.
▶φφ(χ′) = χ′.
▶Dacă χ nu este subformulă a lui φ, atunci φχ(χ′) = φ.
Exemple:
Fie φ = (v1 → v2) → ¬(v1 → v2).
▶χ = v1 → v2, χ′ = v4.
φχ(χ′) = v4 → ¬v4
▶χ = v1, χ′ = ¬¬v2. φχ(χ′) = (¬¬v2 → v2) → ¬(¬¬v2 → v2)
▶χ = v1 → v2, χ′ = v4 ∨ v1.
φχ(χ′) = (v4 ∨ v1) → ¬(v4 ∨ v1)

Substituția
Propoziția 1.19
Pentru orice formule φ, χ, χ′,
χ ∼ χ′
implică
φ ∼ φχ(χ′).
Propoziția 1.20
Pentru orice formule φ, ψ, χ și orice variabilă v ∈ V ,
▶φ ∼ ψ
implică
φv(χ) ∼ ψv(χ).
▶Dacă φ este tautologie atunci și φv(χ) este tautologie.
▶Dacă φ este nesatisfiabilă, atunci și φv(χ) este nesatisfiabilă.

Conjuncții și disjuncții finite
Notații
Scriem φ ∧ ψ ∧ χ în loc de (φ ∧ ψ) ∧ χ. Similar, scriem φ ∨ ψ ∨ χ
în loc de (φ ∨ ψ) ∨ χ.
Fie φ1, φ2, . . . , φn formule. Pentru n ≥3, notăm
φ1 ∧ . . . ∧ φn := ((. . . (φ1 ∧ φ2) ∧ φ3) ∧ . . . ∧ φn−1) ∧ φn
φ1 ∨ . . . ∨ φn := ((. . . (φ1 ∨ φ2) ∨ φ3) ∨ . . . ∨ φn−1) ∨ φn.
▶φ1 ∧ . . . ∧ φn se mai scrie și Vn
i=1 φi sau
n^
i=1
φi.
▶φ1 ∨ . . . ∨ φn se mai scrie și Wn
i=1 φi sau
n_
i=1
φi.

Conjuncții și disjuncții finite
Propoziția 1.21
Pentru orice evaluare e : V → {0, 1},
▶e+(φ1 ∧ . . . ∧ φn) = 1 ddacă e+(φi) = 1 pentru orice
i ∈ {1, . . . , n}.
▶e+(φ1 ∨ . . . ∨ φn) = 1 ddacă e+(φi) = 1 pentru un
i ∈ {1, . . . , n}.
Dem.:
Exercițiu.
Propoziția 1.22
¬(φ1 ∨ . . . ∨ φn)
 ∼
¬φ1 ∧ . . . ∧ ¬φn
¬(φ1 ∧ . . . ∧ φn)
 ∼
¬φ1 ∨ . . . ∨ ¬φn
Dem.:
Exercițiu.

FORMA NORMALĂ CONJUNCTIVĂ /
DISJUNCTIVĂ

Forma normală conjunctivă / disjunctivă
Definiția 1.23
Un literal este o
▶variabilă (în care caz spunem că este literal pozitiv) sau
▶negația unei variabile (în care caz spunem că este literal
negativ).
Exemple: v1, v2, v10 literali pozitivi; ¬v0, ¬v100 literali negativi
Convenție: W1
i=1 φi = φ1 și V1
i=1 φi = φ1.
Definiția 1.24
O formulă φ este în formă normală disjunctivă (FND) dacă φ este
o disjuncție de conjuncții de literali.
Așadar, φ este în FND ddacă φ =
n_
i=1
(
(
ki^
j=1
Li,j
)
), unde fiecare Li,j
este literal.

Forma normală conjunctivă / disjunctivă
Definiția 1.25
O formulă φ este în formă normală conjunctivă (FNC) dacă φ este
o conjuncție de disjuncții de literali.
Așadar, φ este în FNC ddacă φ =
n^
i=1
(
(
ki_
j=1
Li,j
)
), unde fiecare Li,j
este literal.
Exemple
▶(v0 ∨ v1) ∧ (v3 ∨ v5) ∧ (¬v20 ∨ ¬v15 ∨ ¬v34) este în FNC
▶(¬v9 ∧ v1) ∨ v24 ∨ (v2 ∧ ¬v1 ∧ v2) este în FND
▶v1 ∧ ¬v5 ∧ v4 este atât în FND cât și în FNC
▶¬v10 ∨ v20 ∨ v4 este atât în FND cât și în FNC
▶(v1 ∨ v2) ∧ ((v1 ∧ v3) ∨ (v4 ∧ v5)) nu este nici în FND, nici în
FNC

Forma normală conjunctivă / disjunctivă
Notație:
Dacă L este literal, atunci Lc :=
(
¬v
dacă L = v ∈ V
v
dacă L = ¬v.
Propoziția 1.26
(i) Fie φ o formulă în FNC, φ = Vn
i=1
Wki
j=1 Li,j

. Atunci
¬φ ∼ Wn
i=1
Vki
j=1 Lc
i,j

, o formulă în FND.
(ii) Fie φ o formulă în FND, φ = Wn
i=1
Vki
j=1 Li,j

. Atunci
¬φ ∼ Vn
i=1
Wki
j=1 Lc
i,j

, o formulă în FNC.
Dem.:
Exercițiu.

Funcția asociată unei formule
Exemplu: Arătați că ⊨ v1 → (v2 → v1 ∧ v2).

| v1 | v2 | v1 → (v2 → v1 ∧ v2) |
| --- | --- | --- |
| 0 | 0 | 1 |
| 0 | 1 | 1 |
| 1 | 0 | 1 |
| 1 | 1 | 1 |

Acest tabel definește o funcție F : {0, 1}2 → {0, 1}

| ε1 | ε2 | F(ε1, ε2) |
| --- | --- | --- |
| 0 | 0 | 1 |
| 0 | 1 | 1 |
| 1 | 0 | 1 |
| 1 | 1 | 1 |

Funcția asociată unei formule
Fie φ o formulă și Var(φ) = {vi1, vi2, . . . , vin}, unde n ≥1 și
0 ≤i1 < i2 < . . . < in.
Fie (ε1, . . . , εn) ∈ {0, 1}n. Definim eε1,...,εn : Var(φ) → {0, 1}
astfel:
eε1,...,εn(vik) = εk
pentru orice k ∈ {1, . . . , n}.
Definim e+
ε1,...,εn(φ) ∈ {0, 1} astfel:
e+
ε1,...,εn(φ) := e+(φ),
unde e : V → {0, 1} este orice evaluare care extinde eε1,...,εn, adică,
e(vik) = eε1,...,εn(vik) = εk pentru orice k ∈ {1, . . . , n}.
Conform Propoziției 1.12, definiția nu este ambiguă.
Definiția 1.27
Funcția asociată lui φ este Fφ : {0, 1}n → {0, 1}, definită astfel:
Fφ(ε1, . . . , εn) = e+
ε1,...,εn(φ) pentru orice (ε1, . . . , εn) ∈ {0, 1}n.
Așadar, Fφ este funcția definită de tabela de adevăr pentru φ.

Funcția asociată unei formule
Propoziția 1.28
(i) Fie φ o formulă. Atunci
1.1 ⊨ φ ddacă Fφ este funcția constantă 1.
1.2 φ este nesatisfiabilă ddacă Fφ este funcția constantă 0.
(ii) Fie φ, ψ două formule astfel încât Var(φ) = Var(ψ). Atunci
2.1 φ ⊨ ψ ddacă Fφ ≤Fψ.
2.2 φ ∼ ψ ddacă Fφ = Fψ.
(iii) Există formule diferite φ, ψ a.î. Fφ = Fψ.

Caracterizarea funcțiilor booleene
Definiția 1.29
O funcție booleană este o funcție F : {0, 1}n → {0, 1}, unde n ≥1.
Spunem că n este numărul variabilelor lui F.
Exemplu: Pentru orice formulă φ, Fφ este funcție Booleană cu n
variabile, unde n = |Var(φ)|.
Teorema 1.30
Fie n ≥1 și H : {0, 1}n → {0, 1} o funcție booleană arbitrară.
Atunci există o formulă φ în FND a.î. H = Fφ.
Dem.: Dacă H(ε1, . . . , εn) = 0 pentru orice (ε1, . . . , εn) ∈ {0, 1}n,
luăm φ :=
n_
i=1
(vi ∧ ¬vi). Avem că Var(φ) = {v1, . . . , vn}, așadar,
Fφ : {0, 1}n → {0, 1}. Cum vi ∧ ¬vi este nesatisfiabilă pentru orice
i, rezultă că φ este de asemenea nesatisfiabilă. Deci, Fφ este
funcția constantă 0.

Caracterizarea funcțiilor booleene
Altcumva, mulțimea
T := H−1(1) = {(ε1, . . . , εn) ∈ {0, 1}n | H(ε1, . . . , εn) = 1}
este nevidă.
Considerăm formula
φ :=
_
(ε1,...,εn) ∈ T
(
(^
εi=1
vi ∧
^
εi=0
¬vi
)
).
Deoarece Var(φ) = {v1, . . . , vn}, avem că Fφ : {0, 1}n → {0, 1}.
Demonstrăm că pentru orice (δ1, . . . , δn) ∈ {0, 1}n, avem că
Fφ(δ1, . . . , δn) = 1 ⇐ ⇒ H(δ1, . . . , δn) = 1,
de unde va rezulta imediat că H = Fφ.

Caracterizarea funcțiilor booleene
Avem că Fφ(δ1, . . . , δn) = 1 ⇐ ⇒ e+
δ1,...,δn(φ) = 1
 ⇐ ⇒ e+(φ) = 1 pentru orice e : V → {0, 1} a.î. e(vi) = δi
pentru orice i ∈ {1, . . . , n}.
Fie e : V → {0, 1} a.î. e(vi) = δi pentru orice i ∈ {1, . . . , n}.
e+(φ) = 1
 ⇐ ⇒
W
(ε1,...,εn) ∈ T (V
εi=1e(vi) ∧ V
εi=0¬e(vi)) = 1
 ⇐ ⇒
W
(ε1,...,εn) ∈ T (V
εi=1δi ∧ V
εi=0¬δi) = 1
 ⇐ ⇒
există (ε1, . . . , εn) ∈ T a.î.
^
εi=1δi = 1 ∧
^
εi=0¬δi = 1
 ⇐ ⇒
există (ε1, . . . , εn) ∈ T a.î. δi = εi
pentru orice i ∈ {1, . . . , n}
 ⇐ ⇒
(δ1, . . . , δn) ∈ T
 ⇐ ⇒
H(δ1, . . . , δn) = 1.
Prin urmare, Fφ(δ1, . . . , δn) = 1 ⇐ ⇒ H(δ1, . . . , δn) = 1.

Caracterizarea funcțiilor booleene
Teorema 1.31
Fie n ≥1 și H : {0, 1}n → {0, 1} o funcție booleană arbitrară.
Atunci există o formulă ψ în FNC a.î. H = Fψ.
Dem.: Dacă H(ε1, . . . , εn) = 1 pentru orice (ε1, . . . , εn) ∈ {0, 1}n,
atunci luăm
ψ :=
n^
i=1
(vi ∨ ¬vi).
Avem că Var(φ) = {v1, . . . , vn}, așadar, Fφ : {0, 1}n → {0, 1}.
Cum vi ∨ ¬vi este tautologie pentru orice i, rezultă că φ este de
asemenea tautologie. Deci, Fφ este funcția constantă 1.

Caracterizarea funcțiilor booleene
Altcumva, mulțimea
F := H−1(0) = {(ε1, . . . , εn) ∈ {0, 1}n | H(ε1, . . . , εn) = 0}
este nevidă.
Considerăm formula
ψ :=
^
(ε1,...,εn) ∈ F
(
(_
εi=1
¬vi ∨
_
εi=0
vi
)
).
Deoarece Var(φ) = {v1, . . . , vn}, avem că Fφ : {0, 1}n → {0, 1}.
Demonstrăm că pentru orice (δ1, . . . , δn) ∈ {0, 1}n, avem că
Fφ(δ1, . . . , δn) = 0 ⇐ ⇒ H(δ1, . . . , δn) = 0,
de unde va rezulta imediat că H = Fφ.

Caracterizarea funcțiilor booleene
Avem că Fφ(δ1, . . . , δn) = 0 ⇐ ⇒ e+
δ1,...,δn(φ) = 0
 ⇐ ⇒ e+(φ) = 0 pentru orice e : V → {0, 1} a.î. e(vi) = δi
pentru orice i ∈ {1, . . . , n}.
Fie e : V → {0, 1} a.î. e(vi) = δi pentru orice i ∈ {1, . . . , n}.
e+(φ) = 0
 ⇐ ⇒
V
(ε1,...,εn) ∈ F (W
εi=1¬e(vi) ∨ W
εi=0e(vi)) = 0
 ⇐ ⇒
V
(ε1,...,εn) ∈ F (W
εi=1¬δi ∨ W
εi=0δi) = 0
 ⇐ ⇒
există (ε1, . . . , εn) ∈ F
a.î.
_
εi=1¬δi ∨
_
εi=0δi = 0
 ⇐ ⇒
există (ε1, . . . , εn) ∈ F
a.î. δi = εi
pentru orice i ∈ {1, . . . , n}
 ⇐ ⇒
(δ1, . . . , δn) ∈ F
 ⇐ ⇒
H(δ1, . . . , δn) = 0.
Prin urmare, Fφ(δ1, . . . , δn) = 0 ⇐ ⇒ H(δ1, . . . , δn) = 0.

Caracterizarea funcțiilor Booleene
Exemplu: Fie H : {0, 1}3 → {0, 1} descrisă prin tabelul:
ε1
ε2

| ε3 | H(ε1, ε2, ε3) |
| --- | --- |
| 0 | 0 |
| 0 | 0 |

D1 = v1 ∨ v2 ∨ v3
0 0 1 0
D2 = v1 ∨ v2 ∨ ¬v3
0 1 0 1
C1 = ¬v1 ∧ v2 ∧ ¬v3
0 1 1 0
D3 = v1 ∨ ¬v2 ∨ ¬v3
1 0 0 1
C2 = v1 ∧ ¬v2 ∧ ¬v3
1 0 1 1
C3 = v1 ∧ ¬v2 ∧ v3
1 1 0 1
C4 = v1 ∧ v2 ∧ ¬v3
1 1 1 1
C5 = v1 ∧ v2 ∧ v3
φ = C1 ∨ C2 ∨ C3 ∨ C4 ∨ C5 în FND a.î. H = Fφ.
ψ = D1 ∧ D2 ∧ D3 în FNC a.î. H = Fψ.

Forma normală conjunctivă / disjunctivă
Teorema 1.32
Orice formulă φ este echivalentă cu o formulă φFND în FND și cu
o formulă φFNC în FNC.
Dem.:
Fie n = |Var(φ)| și Fφ : {0, 1}n → {0, 1} funcția booleană
asociată. Aplicând Teorema 1.30 cu H := Fφ, obținem o formulă
φFND în FND a.î. Fφ = FφFND. Așadar, conform
Propoziției 1.28.(ii), φ ∼ φFND.
Similar, aplicând Teorema 1.31 cu H := Fφ, obținem o formulă
φFNC în FNC a.î. Fφ = FφFNC . Prin urmare, φ ∼ φFNC.

Forma normală conjunctivă / disjunctivă
Algoritm pentru a aduce o formulă la FNC/FND:
Pasul 1. Se înlocuiesc implicațiile și echivalențele, folosind:
φ → ψ ∼ ¬φ ∨ ψ
și
φ ↔ ψ ∼ (¬φ ∨ ψ) ∧ (¬ψ ∨ φ).
Pasul 2. Se înlocuiesc dublele negații, folosind ¬¬ψ ∼ ψ, și se aplică
regulile De Morgan pentru a înlocui
¬(φ ∨ ψ) cu ¬φ ∧ ¬ψ
și
¬(φ ∧ ψ) cu ¬φ ∨ ¬ψ.
Pasul 3. Pentru FNC, se aplică distributivitatea lui ∨ fața de ∧ , pentru
a înlocui
φ ∨ (ψ ∧ χ) cu (φ ∨ ψ) ∧ (φ ∨ χ)
și
(ψ ∧ χ) ∨ φ cu (ψ ∨ φ) ∧ (χ ∨ φ).
Pentru FND, se aplică distributivitatea lui ∧ fața de ∨ , pentru
a înlocui
φ ∧ (ψ ∨ χ) cu (φ ∧ ψ) ∨ (φ ∧ χ)
și
(ψ ∨ χ) ∧ φ cu (ψ ∧ φ) ∨ (χ ∧ φ).

Forma normală conjunctivă / disjunctivă
Exemplu
Considerăm formula φ := (¬v0 → ¬v2) → (v0 → v2).
Avem
φ
 ∼
¬(¬v0 → ¬v2) ∨ (v0 → v2)
Pasul 1
 ∼
¬(¬¬v0 ∨ ¬v2) ∨ (v0 → v2)
Pasul 1
 ∼
¬(¬¬v0 ∨ ¬v2) ∨ (¬v0 ∨ v2)
Pasul 1
 ∼
¬(v0 ∨ ¬v2) ∨ (¬v0 ∨ v2)
Pasul 2
 ∼
(¬v0 ∧ ¬¬v2) ∨ (¬v0 ∨ v2)
Pasul 2
 ∼
(¬v0 ∧ v2) ∨ ¬v0 ∨ v2
Pasul 2
Putem lua φFND := (¬v0 ∧ v2) ∨ ¬v0 ∨ v2.
Pentru a obține FNC, continuăm cu Pasul 3:
φ
 ∼
(¬v0 ∧ v2) ∨ (¬v0 ∨ v2)
 ∼
(¬v0 ∨ ¬v0 ∨ v2) ∧ (v2 ∨ ¬v0 ∨ v2).
Putem lua φFNC := (¬v0 ∨ ¬v0 ∨ v2) ∧ (v2 ∨ ¬v0 ∨ v2). Se observă,
folosind idempotența și comutativitatea lui ∨ , că φFNC ∼ ¬v0 ∨ v2.

CLAUZE ȘI REZOLUȚIE

Clauze
Definiția 1.33
O clauză este o mulțime finită de literali:
C = {L1, . . . , Ln}, unde L1, . . ., Ln sunt literali.
Dacă n = 0, obținem clauza vidă □:= ∅.
O clauză nevidă este considerată implicit o disjuncție.
Definiția 1.34
Fie C o clauză și e : V → {0, 1}. Spunem că e este model al lui C
sau că e satisface C și scriem e ⊨ C dacă există L ∈ C a.î. e ⊨ L.
Definiția 1.35
O clauză C se numește
(i) satisfiabilă dacă are un model.
(ii) validă dacă orice evaluare e : V → {0, 1} este model al lui C.

Clauze
Definiția 1.36
O clauză C este trivială dacă există un literal L a.î. L ∈ C și
Lc ∈ C.
Propoziția 1.37
(i) Orice clauză nevidă este satisfiabilă.
(ii) Clauza vidă □este nesatisfiabilă.
(iii) O clauză este validă ddacă este trivială.
Dem.:
Exercițiu.
Notăm Var(C) := {x ∈ V | x ∈ C sau ¬x ∈ C}.
Daca x ∈ Var(C), spunem ca x apare în C.
▶Var(C) = ∅ddacă C = □.

Clauze
S = {C1, . . . , Cm} este o mulțime finită de clauze.
Dacă m = 0, obținem mulțimea vidă de clauze ∅.
S este considerată implicit ca o formulă în FNC: conjuncție de
disjuncții ale literalilor din fiecare clauză.
Definiția 1.38
Fie e : V → {0, 1}. Spunem că e este model al lui S sau că e
satisface S și scriem e ⊨ S dacă e ⊨ Ci pentru orice i ∈ {1, . . . , m}.
Definiția 1.39
S se numește
(i) satisfiabilă dacă are un model.
(ii) validă dacă orice evaluare e : V → {0, 1} este model al lui S.

Clauze
Propoziția 1.40
▶Dacă S conține clauza vidă □, atunci S este nesatisfiabilă.
▶∅este validă.
Dem.:
Exercițiu.
Notăm Var(S) := S
C ∈ S Var(C).
Daca x ∈ Var(S), spunem ca x apare în S.
▶Var(S) = ∅ddacă (S = ∅sau S = {□}).

Clauze
Exemplu
S = {{v1, ¬v3}, {¬v3, v3}, {v2, v1}, {v2, ¬v1, v3}} este satisfiabilă.
Dem.: Considerăm e : V → {0, 1} a.î. e(v1) = e(v2) = 1. Atunci
e ⊨ S.
Exemplu
S = {{¬v1, v2}, {¬v3, ¬v2}, {v1}, {v3}} este nesatisfiabilă.
Dem.: Presupunem că S are un model e. Atunci
e(v1) = e(v3) = 1 și, deoarece e ⊨ {¬v3, ¬v2}, trebuie să avem
e(v2) = 0. Rezultă că e(v2) = e+(¬v1) = 0, deci e nu satisface
{¬v1, v2}. Am obținut o contradicție.

Clauze și FNC
Unei formule φ în FNC îi asociem o mulțime finită de clauze Sφ
astfel:
Fie
φ :=
n^
i=1
(
(
ki_
j=1
Li,j
)
),
unde fiecare Li,j este literal. Pentru orice i, fie Ci clauza obținută
considerând toți literalii Li,j, j ∈ {1, . . . , ki} distincți. Fie Sφ
mulțimea tuturor clauzelor Ci, i ∈ {1, . . . , n} distincte.
Sφ se mai numește și forma clauzală a lui φ.
Propoziția 1.41
Pentru orice evaluare e : V → {0, 1}, e ⊨ φ ddacă e ⊨ Sφ.

Clauze și FNC
Unei mulțimi finite de clauze S îi asociem o formulă φS în FNC
astfel:
▶C = {L1, . . . , Ln}, n ≥1 7− → φC := L1 ∨ L2 ∨ . . . ∨ Ln.
▶□7− → φ□:= v0 ∧ ¬v0.
Fie S = {C1, . . . , Cm} o mulțime nevidă de clauze. Formula
asociată lui S este
φS :=
m
^
i=1
φCi.
Formula asociată mulțimii vide de clauze este φ∅:= v0 ∨ ¬v0.
Formula φS nu este unic determinată, depinde de ordinea în care
se scriu elementele în clauze și în S, dar se observă imediat că:
S = S′ implică φS ∼ φS′.
Propoziția 1.42
Pentru orice evaluare e : V → {0, 1}, e ⊨ S ddacă e ⊨ φS.

Rezoluția
Definiția 1.43
Fie C1, C2 două clauze. O clauză R se numește rezolvent al
clauzelor C1, C2 dacă există un literal L a.î. L ∈ C1, Lc ∈ C2 și
R = (C1 \ {L}) ∪(C2 \ {Lc}).
Regula Rezoluției
Rez
C1, C2
(C1 \ {L}) ∪(C2 \ {Lc}),
L ∈ C1, Lc ∈ C2
Notăm cu Res(C1, C2) mulțimea rezolvenților clauzelor C1, C2.
▶Rezoluția a fost introdusă de Blake (1937) și dezvoltată de
Davis, Putnam (1960) și Robinson (1965).
▶Multe demonstratoare automate de teoreme folosesc rezoluția.
Limbajul PROLOG este bazat pe rezoluție.

Rezoluția
Exemplu
C1 = {v1, v2, ¬v5}, C2 = {v1, ¬v2, v100, v5}.
▶Luăm L := ¬v5. Atunci L ∈ C1 și Lc = v5 ∈ C2. Prin urmare,
R = {v1, v2, ¬v2, v100} este rezolvent al clauzelor C1, C2.
▶Dacă luăm L′ := v2, atunci L′ ∈ C1 și L′c = ¬v2 ∈ C2. Prin
urmare, R′ = {v1, ¬v5, v100, v5} este rezolvent al clauzelor
C1, C2.
Exemplu
C1 = {v7}, C2 = {¬v7}. Atunci clauza vidă □este rezolvent al
clauzelor C1, C2.

Rezoluția
Fie S o mulțime finită de clauze.
Definiția 1.44
O derivare prin rezoluție din S sau o S-derivare prin rezoluție este
o secvență C1, C2, . . . , Cn de clauze a.î. pentru fiecare
i ∈ {1, . . . , n}, una din următoarele condiții este satisfăcută:
(i) Ci este o clauză din S;
(ii) există j, k < i a.î. Ci este rezolvent al clauzelor Cj, Ck.
Definiția 1.45
Fie C o clauză. O derivare prin rezoluție a lui C din S este o
S-derivare prin rezoluție C1, C2, . . . , Cn a.î. Cn = C.

Rezoluția
Exemplu
Fie
S = {{¬v1, v2}, {¬v2, ¬v3, v4}, {v1}, {v3}, {¬v4}}.
O derivare prin rezoluție a clauzei vide □din S este următoarea:
C1
=
{¬v4}
C1 ∈ S
C2
=
{¬v2, ¬v3, v4}
C2 ∈ S
C3
=
{¬v2, ¬v3}
C3 rezolvent al clauzelor C1, C2
C4
=
{v3}
C4 ∈ S
C5
=
{¬v2}
C5 rezolvent al clauzelor C3, C4
C6
=
{¬v1, v2}
C6 ∈ S
C7
=
{¬v1}
C7 rezolvent al clauzelor C5, C6
C8
=
{v1}
C8 ∈ S
C9
=
□
C9 rezolvent al clauzelor C7, C8.

Rezoluția
Notăm Res(S) := S
C1,C2 ∈ S Res(C1, C2).
Propoziția 1.46
Pentru orice orice evaluare e : V → {0, 1},
e ⊨ S
 ⇒
e ⊨ Res(S).
Dem.: Dacă Res(S) = ∅, atunci este validă, deci e ⊨ Res(S).
Presupunem că Res(S) este nevidă și fie R ∈ Res(S). Atunci
există clauze C1, C2 ∈ S și un literal L a.î. L ∈ C1, Lc ∈ C2 și
R = (C1 \ {L}) ∪(C2 \ {Lc}). Avem două cazuri:
▶e ⊨ L. Atunci e ̸ ⊨ Lc. Deoarece e ⊨ C2, există U ∈ C2, U ̸= Lc
a.î. e ⊨ U. Deoarece U ∈ R, obținem că e ⊨ R.
▶e ̸ ⊨ L. Deoarece e ⊨ C1, există U ∈ C1, U ̸= L a.î. e ⊨ U.
Deoarece U ∈ R, obținem că e ⊨ R.

Rezoluția
Teorema 1.47 (Teorema de corectitudine a rezoluției)
Dacă □se derivează prin rezoluție din S, atunci S este
nesatisfiabilă.
Dem.: Fie C1, C2, . . . , Cn = □o S-derivare prin rezoluție a lui □.
Presupunem că S este satisfiabilă și fie e ⊨ S.
Demonstrăm prin inducție după i că:
pentru orice 1 ≤i ≤n, e ⊨ Ci.
Pentru i = n, obținem că e ⊨ □, ceea ce este o contradicție.
Cazul i = 1 este evident, deoarece C1 ∈ S.
Presupunem că e ⊨ Cj pentru orice j < i. Avem două cazuri:
▶Ci ∈ S. Atunci e ⊨ Ci.
▶există j, k < i a.î. Ci ∈ Res(Cj, Ck). Deoarece, conform
ipotezei de inducție, e ⊨ {Cj, Ck} aplicăm Propoziția 1.46
pentru a conclude că e ⊨ Ci.

Algoritmul Davis-Putnam (DP)
Intrare: S mulțime finită nevidă de clauze netriviale.
i := 1, S1 := S.
Pi.1 Fie xi o variabilă care apare în Si. Definim
T 1
i
:= {C ∈ Si | xi ∈ C},
T 0
i
:= {C ∈ Si | ¬xi ∈ C}.
Pi.2 if (T 1
i ̸= ∅și T 0
i ̸= ∅) then
Ui
:=
{(C1 \ {xi}) ∪(C0 \ {¬xi}) | C1 ∈ T 1
i , C0 ∈ T 0
i }.
else
Ui := ∅.
Pi.3 Definim
S′
i+1
:=
 Si \ (T 0
i ∪T 1
i )

∪Ui;
Si+1
:=
S′
i+1 \ {C ∈ S′
i+1 | C trivială}.
Pi.4 if Si+1 = ∅then S este satisfiabilă.
else if □ ∈ Si+1 then S este nesatisfiabilă.
else {i := i + 1; go to Pi.1}.

Algoritmul Davis-Putnam (DP)
S = {{v1, ¬v3}, {v2, v1}, {v2, ¬v1, v3}}. i := 1, S1 := S.
P1.1
x1 := v3; T 1
1 := {{v2, ¬v1, v3}}; T 0
1 := {{v1, ¬v3}}.
P1.2
U1 := {{v2, ¬v1, v1}}.
P1.3
S′
2 := {{v2, v1}, {v2, ¬v1, v1}}; S2 := {{v2, v1}}.
P1.4
i := 2 and go to P2.1.
P2.1
x2 := v2; T 1
2 := {{v2, v1}}; T 0
2 := ∅.
P2.2
U2 := ∅.
P2.3
S3 := ∅.
P2.4
S este satisfiabilă.

Algoritmul Davis-Putnam (DP)
S = {{¬v1, v2, ¬v4}, {¬v3, ¬v2}, {v1, v3}, {v1}, {v3}, {v4}}.
i := 1, S1 := S.
P1.1
x1 := v1; T 1
1 := {{v1, v3}, {v1}}; T 0
1 := {{¬v1, v2, ¬v4}}.
P1.2
U1 := {{v3, v2, ¬v4}, {v2, ¬v4}}.
P1.3
S2 := {{¬v3, ¬v2}, {v3}, {v4}, {v3, v2, ¬v4}, {v2, ¬v4}}.
P1.4
i := 2 and go to P2.1.
P2.1.
x2 := v2; T 1
2 := {{v3, v2, ¬v4}, {v2, ¬v4}}; T 0
2 := {{¬v3, ¬v2}}.
P2.2
U2 := {{v3, ¬v4, ¬v3}, {¬v4, ¬v3}}.
P2.3
S3 := {{v3}, {v4}, {¬v4, ¬v3}}.
P2.4
i := 3 and go to P3.1.
P3.1
x3 := v3; T 1
3 := {{v3}}; T 0
3 := {{¬v4, ¬v3}}.
P3.2.
U3 := {{¬v4}}.
P3.3
S4 := {{v4}, {¬v4}}.
P3.4
i := 4 and go to P4.1.
P4.1
x4 := v4; T 1
4 := {{v4}}; T 0
4 := {{¬v4}}.
P4.2
U4 := {□}.
P4.3
S5 := {□}.
P4.4
S nu este satisfiabilă.

Algoritmul DP - terminare
Propoziția 1.48
Fie n := |Var(S)|. Atunci algoritmul DP se termină după cel mult
n pași.
Dem.: Se observă imediat că pentru orice i,
Var(Si+1) ⊆Var(Si) \ {xi} ⊊Var(Si).
Prin urmare, n = |Var(S1)| > |Var(S2)| > |Var(S3)| > . . . ≥0.
Fie N ≤n numărul de pași după care se termină DP. Atunci
SN+1 = ∅sau □ ∈ SN+1.

Algoritmul DP - corectitudine și completitudine
Propoziția 1.49
Pentru orice i ≤N,
Si+1 este satisfiabilă ⇐ ⇒ Si este satisfiabilă.
Dem.:
Exercițiu suplimentar.
Teorema 1.50
Algoritmul DP este corect și complet, adică,
S este nesatisfiabilă ddacă □ ∈ SN+1.
Dem.: Aplicăm Propoziția 1.49. Obținem că S = S1 este
nesatisfiabilă ddacă SN+1 este nesatisfiabilă ddacă □ ∈ SN+1.

SINTAXA LP

Sistemul deductiv
Folosim un sistem deductiv de tip Hilbert pentru LP.
Axiomele logice
Mulțimea Axm a axiomelor lui LP constă din toate formulele de
forma:
(A1) φ → (ψ → φ)
(A2) (φ → (ψ → χ)) → ((φ → ψ) → (φ → χ))
(A3) (¬ψ → ¬φ) → (φ → ψ),
unde φ, ψ și χ sunt formule.
Regula de deducție
Pentru orice formule φ, ψ,
din φ și φ → ψ se inferă ψ (modus ponens sau (MP)):
φ, φ → ψ
ψ
.

Γ-teoreme
Fie Γ o mulțime de formule. Definiția Γ-teoremelor este un nou
exemplu de definiție inductivă.
Definiția 1.51
Γ-teoremele sunt formulele lui LP definite astfel:
(T0) Orice axiomă este Γ-teoremă.
(T1) Orice formulă din Γ este Γ-teoremă.
(T2) Dacă φ și φ → ψ sunt Γ-teoreme, atunci ψ este Γ-teoremă.
(T3) Numai formulele obținute aplicând regulile (T0), (T1), (T2)
sunt Γ-teoreme.
Dacă φ este Γ-teoremă, atunci spunem și că φ este dedusă din
ipotezele Γ.

Γ-teoreme
Notații
Thm(Γ)
:=
mulțimea Γ-teoremelor
Thm
:=
Thm(∅)
Γ ⊢ φ
: ⇔
φ este Γ-teoremă
 ⊢ φ
: ⇔
∅ ⊢ φ
Γ ⊢ ∆
: ⇔
Γ ⊢ φ pentru orice φ ∈ ∆.
Definiția 1.52
O formulă φ se numește teoremă a lui LP dacă ⊢ φ.
Reformulăm condițiile (T0), (T1), (T2) folosind notația ⊢ :
Propoziția 1.53
(i) dacă φ este axiomă, atunci Γ ⊢ φ;
(ii) dacă φ ∈ Γ, atunci Γ ⊢ φ;
(iii) dacă Γ ⊢ φ și Γ ⊢ φ → ψ, atunci Γ ⊢ ψ.

Γ-teoreme
Definiția Γ-teoremelor dă naștere la metoda de demonstrație prin
inducție după Γ-teoreme.
Versiunea 1
Fie P o proprietate a formulelor. Demonstrăm că orice Γ-teoremă
satisface P astfel:
(i) Demonstrăm că orice axiomă are proprietatea P.
(ii) Demonstrăm că orice formulă din Γ are proprietatea P.
(iii) Demonstrăm că dacă φ și φ → ψ au proprietatea P, atunci ψ
are proprietatea P.
Versiunea 2
Fie Σ o mulțime de formule. Demonstrăm că Thm(Γ) ⊆Σ astfel:
(i) Demonstrăm că orice axiomă este în Σ.
(ii) Demonstrăm că orice formulă din Γ este în Σ.
(iii) Demonstrăm că dacă φ ∈ Σ și φ → ψ ∈ Σ, atunci ψ ∈ Σ.

Γ-teoreme
Propoziția 1.54
Fie Γ, ∆mulțimi de formule.
(i) Dacă Γ ⊆∆, atunci Thm(Γ) ⊆Thm(∆), adică, pentru orice
formulă φ,
Γ ⊢ φ implică ∆ ⊢ φ.
(ii) Thm ⊆Thm(Γ), adică, pentru orice formulă φ,
 ⊢ φ implică Γ ⊢ φ.
(iii) Dacă Γ ⊢ ∆, atunci Thm(∆) ⊆Thm(Γ), adică, pentru orice
formulă φ,
∆ ⊢ φ implică Γ ⊢ φ.
(iv) Thm(Thm(Γ)) = Thm(Γ), adică, pentru orice formulă φ,
Thm(Γ) ⊢ φ ddacă Γ ⊢ φ.

Γ-demonstrații
Definiția 1.55
O Γ-demonstrație (demonstrație din ipotezele Γ) este o secvență
de formule θ1, . . ., θn a.î. pentru fiecare i ∈ {1, . . . , n}, una din
următoarele condiții este satisfăcută:
(i) θi este axiomă;
(ii) θi ∈ Γ;
(iii) există k, j < i a.î. θk = θj → θi.
O ∅-demonstrație se va numi simplu demonstrație.
Lema 1.56
Dacă θ1, . . ., θn este o Γ-demonstrație, atunci
Γ ⊢ θi pentru orice i ∈ {1, . . . , n}.

Γ-demonstrații
Definiția 1.57
Fie φ o formulă. O Γ-demonstrație a lui φ sau demonstrație a lui φ
din ipotezele Γ este o Γ-demonstrație θ1, . . ., θn a.î. θn = φ. În
acest caz, n se numește lungimea Γ-demonstrației.
Propoziția 1.58
Fie Γ o mulțime de formule și φ o formulă. Atunci Γ ⊢ φ ddacă
există o Γ-demonstrație a lui φ.

Proprietăți sintactice
Propoziția 1.59
Pentru orice mulțime de formule Γ și orice formulă φ,
Γ ⊢ φ ddacă există o submulțime finită Σ a lui Γ a.î. Σ ⊢ φ.
Dem.: ” ⇐ ” Fie Σ ⊆Γ, Σ finită a.î. Σ ⊢ φ. Aplicând
Propoziția 1.54.(i) obținem că Γ ⊢ φ.
” ⇒ ” Presupunem că Γ ⊢ φ. Conform Propoziției 1.58, φ are o
Γ-demonstrație θ1, . . ., θn = φ. Fie
Σ := Γ ∩{θ1, . . . , θn}.
Atunci Σ este finită, Σ ⊆Γ și θ1, . . ., θn = φ este o
Σ-demonstrație a lui φ, deci Σ ⊢ φ.

 ⊢ φ → φ
Propoziția 1.60
Pentru orice formulă φ,
 ⊢ φ → φ.
Dem.:
(1)
 ⊢ (φ → ((φ → φ) → φ)) → ((φ → (φ → φ)) → (φ → φ))
(A2) (cu φ, ψ := φ → φ, χ := φ) și Propoziția 1.53.(i)
(2)
 ⊢ φ → ((φ → φ) → φ)
(A1) (cu φ, ψ := φ → φ) și Propoziția 1.53.(i)
(3)
 ⊢ (φ → (φ → φ)) → (φ → φ)
(1), (2) și Propoziția 1.53.(iii). Scriem de obicei (MP): (1), (2)
(4)
 ⊢ φ → (φ → φ)
(A1) (cu φ, ψ := φ) și Propoziția 1.53.(i)
(5)
 ⊢ φ → φ
(MP): (3), (4)

Teorema deducției
Teorema 1.61 (Teorema deducției)
Fie Γ ⊆Form și φ, ψ ∈ Form. Atunci
Γ ∪{φ} ⊢ ψ ddacă Γ ⊢ φ → ψ.
Dem.:
Exercițiu suplimentar.
Teorema deducției este un instrument foarte util pentru a arăta că
o formulă e teoremă.

Câteva consecințe
Propoziția 1.62
Pentru orice formule φ, ψ, χ,
 ⊢ (φ → ψ) → ((ψ → χ) → (φ → χ)).
(35)
Dem.: Folosind teorema deducției observăm că
 ⊢ (φ → ψ) → ((ψ → χ) → (φ → χ))
⇕
{φ → ψ} ⊢ (ψ → χ) → (φ → χ)
⇕
{φ → ψ, ψ → χ} ⊢ φ → χ
⇕
{φ → ψ, ψ → χ, φ} ⊢ χ.

Câteva consecințe
În acest fel am reformulat ceea ce aveam de demonstrat. A
demonstra teorema inițială este echivalent cu a demonstra
{φ → ψ, ψ → χ, φ} ⊢ χ.
(1)
{φ → ψ, ψ → χ, φ} ⊢ φ
Propoziția 1.53.(ii)
(2)
{φ → ψ, ψ → χ, φ} ⊢ φ → ψ
Propoziția 1.53.(ii)
(3)
{φ → ψ, ψ → χ, φ} ⊢ ψ
(MP): (1), (2)
(4)
{φ → ψ, ψ → χ, φ} ⊢ ψ → χ
Propoziția 1.53.(ii)
(5)
{φ → ψ, ψ → χ, φ} ⊢ χ
(MP): (3), (4).

Câteva consecințe
Propoziția 1.63
Pentru orice mulțime de formule Γ și orice formule φ, ψ, χ,
Γ ⊢ φ → ψ și Γ ⊢ ψ → χ
 ⇒
Γ ⊢ φ → χ.
Dem.:
(1)
Γ ⊢ φ → ψ
ipoteză
(2)
Γ ⊢ (φ → ψ) → ((ψ → χ) → (φ → χ))
P.1.62 și P.1.54.(ii)
(3)
Γ ⊢ (ψ → χ) → (φ → χ)
(MP): (1), (2)
(4)
Γ ⊢ ψ → χ
ipoteză
(5)
Γ ⊢ φ → χ
(MP): (3), (4).

Câteva consecințe
Propoziția 1.64
Pentru orice formule φ, ψ, χ,
 ⊢ (φ → (ψ → χ)) → (ψ → (φ → χ))
(36)
Dem.:
Exercițiu.
Propoziția 1.65
Pentru orice mulțime de formule Γ și orice formule φ, ψ, χ,
Γ ∪{¬ψ} ⊢ ¬(φ → φ)
 ⇒
Γ ⊢ ψ.
Dem.:
Exercițiu.

Câteva consecințe
Propoziția 1.66
Pentru orice formule φ, ψ,
{ψ, ¬ψ}
 ⊢
φ
(37)
 ⊢
¬ψ → (ψ → φ)
(38)
 ⊢
ψ → (¬ψ → φ)
(39)
 ⊢
¬¬φ → φ
(40)
 ⊢
φ → ¬¬φ
(41)
 ⊢
(φ → ψ) → (¬ψ → ¬φ)
(42)
{ψ, ¬φ}
 ⊢
¬(ψ → φ)
(43)
 ⊢
(φ → ¬φ) → ¬φ
(44)
 ⊢
(¬φ → φ) → φ
(45)
Dem.:
Exercițiu.

Câteva consecințe
Propoziția 1.67
Pentru orice mulțime de formule Γ și orice formule φ, ψ,
Γ ∪{ψ} ⊢ φ și Γ ∪{¬ψ} ⊢ φ
 ⇒
Γ ⊢ φ.
Dem.:
(1)
Γ ∪{ψ} ⊢ φ
ipoteză
(2)
Γ ⊢ ψ → φ
Teorema deducției
(3)
Γ ∪{¬ψ} ⊢ φ
ipoteză
(4)
Γ ⊢ ¬ψ → φ
Teorema deducției
(5)
Γ ⊢ (ψ → φ) → (¬φ → ¬ψ)
(42) și P.1.54.(ii)
(6)
Γ ⊢ ¬φ → ¬ψ
(MP): (2), (5)
(7)
Γ ⊢ ¬φ → φ
(6), (4) și P. 1.63
(8)
Γ ⊢ (¬φ → φ) → φ
(45) și P.1.54.(ii)
(9)
Γ ⊢ φ
(MP): (7), (8).

Câteva consecințe
Propoziția 1.68
Pentru orice formule φ, ψ,
{φ ∧ ψ}
 ⊢
φ
(46)
{φ ∧ ψ}
 ⊢
ψ
(47)
{φ, ψ}
 ⊢
φ ∧ ψ
(48)
{φ, ψ} ⊢ χ
ddacă
{φ ∧ ψ} ⊢ χ
(49)
 ⊢
φ ∧ ψ ↔ ψ ∧ φ
(50)
Dem.:
Exercițiu.

SINTAXA și SEMANTICA

Corectitudine
Teorema 1.69 (Teorema de corectitudine (Soundness
Theorem))
Orice teoremă este tautologie:
 ⊢ φ
 ⇒
 ⊨ φ
pentru orice φ ∈ Form.
Dem.: Fie
Σ := mulțimea tuturor tautologiilor lui LP.
Trebuie să demonstrăm că Thm ⊆Σ. O facem prin inducție după
teoreme.
▶Axiomele sunt în Σ (exercițiu).
▶Demonstrăm acum că Σ este închisă la modus ponens.
Presupunem că φ, φ → ψ ∈ Σ, adică, ⊨ φ și ⊨ φ → ψ, deci
 ⊨ φ ∧ (φ → ψ). Aplicăm (2) pentru a obține că ⊨ ψ, adică,
ψ ∈ Σ.

Sintaxă și semantică
Fie e : V → {0, 1} o evaluare și v ∈ V o variabilă.
Definim
ve =
(
v
dacă e(v) = 1
¬v
dacă e(v) = 0.
Așadar, e+(ve) = 1.
Pentru orice mulțime W = {x1, . . . , xk} de variabile, notăm
W e = {ve | v ∈ W } = {xe
1, xe
2, . . . , xe
k }.
Pentru orice a ∈ {0, 1}, definim evaluarea ev7 → a : V → {0, 1} prin
ev7 → a(x) =
(
e(x)
dacă x ̸= v
a
dacă x = v.

Sintaxă și semantică
Propoziția 1.70
Fie e : V → {0, 1} o evaluare. Pentru orice formulă φ,
(i) Dacă e+(φ) = 1, atunci Var(φ)e ⊢ φ.
(ii) Dacă e+(φ) = 0, atunci Var(φ)e ⊢ ¬φ.
Dem.: Prin inducție după formule. Avem următoarele cazuri:
▶φ = v. Atunci Var(φ)e = {ve} și e+(v) = e(v).
Dacă e(v) = 1, atunci ve = v, deci, {ve} ⊢ v.
Dacă e(v) = 0, atunci ve = ¬v, deci, {ve} ⊢ ¬v.
▶φ = ¬ψ. Atunci Var(φ) = Var(ψ), deci Var(φ)e = Var(ψ)e.
Dacă e+(φ) = 1, atunci e+(ψ) = 0, deci, conform ipotezei de
inducție pentru ψ, Var(ψ)e ⊢ ¬ψ, adică, Var(φ)e ⊢ φ.
Dacă e+(φ) = 0, atunci e+(ψ) = 1, deci, conform ipotezei de
inducție pentru ψ, Var(ψ)e ⊢ ψ, adică, Var(φ)e ⊢ ψ.
Deoarece ⊢ ψ → ¬¬ψ ((41) din Propoziția 1.66), putem
aplica (MP) pentru a obține Var(φ)e ⊢ ¬¬ψ = ¬φ.

Sintaxă și semantică
▶φ = ψ → χ. Atunci Var(φ) = Var(ψ) ∪Var(χ), deci
Var(ψ)e, Var(χ)e ⊆Var(φ)e.
Dacă e+(ψ → χ) = 0, atunci e+(ψ) = 1 și e+(χ) = 0. Avem
Var(ψ)e ⊢ ψ
ipoteza de inducție pentru ψ
Var(χ)e ⊢ ¬χ
ipoteza de inducție pentru χ
Var(φ)e ⊢ {ψ, ¬χ}
Var(ψ)e, Var(χ)e ⊆Var(φ)e și P. 1.54.(i)
{ψ, ¬χ} ⊢ ¬(ψ → χ)
(43) din Propoziția 1.66
Var(φ)e ⊢ ¬(ψ → χ)
Propoziția 1.54.(iv).

Sintaxă și semantică
Dacă e+(ψ → χ) = 1, atunci e+(ψ) = 0 sau e+(χ) = 1.
În primul caz, obținem
Var(ψ)e ⊢ ¬ψ
ipoteza de inducție pentru ψ
Var(ψ)e ⊢ ¬ψ → (ψ → χ)
(38) din P. 1.66 și P. 1.54.(ii)
Var(ψ)e ⊢ ψ → χ
(MP)
Var(φ)e ⊢ ψ → χ
Var(ψ)e ⊆Var(φ)e și P. 1.54.(i).
În al doilea caz, obținem
Var(χ)e ⊢ χ
ipoteza de inducție pentru χ
Var(χ)e ⊢ χ → (ψ → χ)
(A1) și Propoziția 1.53.(i)
Var(χ)e ⊢ ψ → χ
(MP)
Var(φ)e ⊢ ψ → χ
Var(χ)e ⊆Var(φ)e și P. 1.54.(i).
Demonstrația propoziției anterioare ne dă o construcție efectivă a
unei demonstrații a lui φ sau ¬φ din premizele Var(φ)e.

Teorema de completitudine
Teorema 1.71 (Teorema de completitudine)
Pentru orice formulă φ,
 ⊢ φ
ddacă
 ⊨ φ.
Dem.: ” ⇒ ” Se aplică Teorema de corectitudine 1.69.
” ⇐ ” Fie φ o tautologie și Var(φ) = {x1, . . . , xn}. Demonstrăm
prin inducție după k următoarea proprietate:
(*)
pentru orice k ≤n, pentru orice e : V → {0, 1},
{xe
1, . . . , xe
n−k} ⊢ φ.
Pentru k = n, (*) ne dă ⊢ φ.
k = 0. Fie e : V → {0, 1}. Deoarece φ este tautologie, e+(φ) = 1.
Aplicând Propoziția 1.70, obținem că
Var(φ)e = {xe
1, . . . , xe
n} ⊢ φ.

Teorema de completitudine
k ⇒ k + 1. Presupunem că (*) este adevărată pentru k și fie
e : V → {0, 1}. Trebuie să arătăm că {xe
1, . . . , xe
n−k−1} ⊢ φ.
Considerăm evaluarea e′ := exn−k7 → ¬e(xn−k). Așadar, e′(v) = e(v)
pentru orice v ̸= xn−k și
e′(xn−k) =
(
dacă e(xn−k) = 1
dacă e(xn−k) = 0.
Rezultă că xe′
i
= xe
i pentru orice i ∈ {1, . . . , n −k −1} și
xe′
n−k =
(
¬xn−k
dacă xe
n−k = xn−k
xn−k
dacă xe
n−k = ¬xn−k.
Din (*) pentru e și e′, obținem
{xe
1, . . . , xe
n−k−1, xn−k} ⊢ φ și {xe
1, . . . , xe
n−k−1, ¬xn−k} ⊢ φ.
Aplicăm acum Propoziția 1.67 cu Γ := {xe
1, . . . , xe
n−k−1} și
ψ := xn−k pentru a conclude că {xe
1, . . . , xe
n−k−1} ⊢ φ.

Consecință utilă
Propoziția 1.72
Fie Γ ∪{φ, ψ} ⊆Form. Presupunem că φ ∼ ψ. Atunci
Γ ⊢ φ
 ⇐ ⇒
Γ ⊢ ψ.
Dem.: Observăm că
φ ∼ ψ
 ⇐ ⇒
 ⊨ φ → ψ și ⊨ ψ → φ
Propoziția 1.16
 ⇐ ⇒
 ⊢ φ → ψ și ⊢ ψ → φ
Teorema de completitudine.
” ⇒ ” Presupunem că Γ ⊢ φ. Deoarece ⊢ φ → ψ, rezultă din
Propoziția 1.54.(ii) că Γ ⊢ φ → ψ. Aplicăm acum (MP) pentru a
obține că Γ ⊢ ψ.
” ⇐ ” Similar.

Mulțimi de formule - semantică
Fie Γ o mulțime de formule.
Definiția 1.73
▶O evaluare e : V → {0, 1} este model al lui Γ dacă este model
al fiecărei formule din Γ (adică e ⊨ γ pentru orice γ ∈ Γ).
Notație: e ⊨ Γ.
▶Γ este satisfiabilă dacă are un model.
▶Dacă Γ nu este satisfiabilă, spunem și că Γ este nesatisfiabilă
sau contradictorie.
Notații: Mulțimea tuturor modelelor lui Γ se notează Mod(Γ).
▶Mod(Γ) = T
φ ∈ Γ Mod(φ).

Mulțimi de formule - semantică
Fie Γ, ∆mulțimi de formule.
Definiția 1.74
O formulă φ este consecință semantică a lui Γ dacă
Mod(Γ) ⊆Mod(φ). Notație: Γ ⊨ φ.
Dacă φ nu este consecință semantică a lui Γ, scriem Γ ̸ ⊨ φ.
Notăm cu Cn(Γ) mulțimea consecințelor semantice ale lui Γ.
Așadar,
Cn(Γ) = {φ ∈ Form | Γ ⊨ φ}.
Definiția 1.75
▶∆este consecință semantică a lui Γ dacă Mod(Γ) ⊆Mod(∆).
Notație: Γ ⊨ ∆.
▶Γ și ∆sunt (logic) echivalente dacă Mod(Γ) = Mod(∆).
Notație: Γ ∼ ∆.

Mulțimi de formule - semantică
Următoarele rezultate colectează diverse proprietăți utile.
Observație
▶ψ ⊨ φ ddacă {ψ} ⊨ φ ddacă {ψ} ⊨ {φ}.
▶ψ ∼ φ ddacă {ψ} ∼ {φ}.
Propoziția 1.76
▶Mod(∅) = Fun(V , {0, 1}), adică orice evaluare e : V → {0, 1}
este model al mulțimii vide. În particular, mulțimea vidă este
satisfiabilă.
▶Cn(∅) este mulțimea tuturor tautologiilor, adică φ este
tautologie ddacă ∅ ⊨ φ.
Dem.:
Exercițiu ușor.

Mulțimi de formule
Propoziția 1.77
Fie Γ o mulțime de formule. Următoarele afirmații sunt echivalente:
(i) Γ este nesatisfiabilă.
(ii) Γ ⊨ φ pentru orice formulă φ.
(iii) Γ ⊨ φ pentru orice formulă nesatisfiabilă φ.
(iv) Γ ⊨ ⊥.
Dem.:
Exercițiu ușor.

Notații
Fie Γ o mulțime de formule și φ o formulă.
Notații
Γ ̸ ⊢ φ
: ⇔
φ nu este Γ-teoremă
̸ ⊢ φ
: ⇔
φ nu este teoremă
Γ ̸ ⊨ φ
: ⇔
φ nu este consecință semantică a lui Γ
̸ ⊨ φ
: ⇔
φ nu este tautologie.

Mulțimi consistente
Definiția 1.78
Fie Γ o mulțime de formule.
▶Γ este consistentă dacă există o formulă φ astfel încât Γ ̸ ⊢ φ.
▶Γ este inconsistentă dacă nu este consistentă, adică, Γ ⊢ φ
pentru orice formulă φ.
Observație
Fie Γ, ∆mulțimi de formule a.î. Γ ⊆∆.
▶Dacă ∆este consistentă, atunci și Γ este consistentă.
▶Dacă Γ este inconsistentă, atunci și ∆este inconsistentă.

Mulțimi consistente
Propoziția 1.79
(i) ∅este consistentă.
(ii) Mulțimea teoremelor este consistentă.
Dem.:
(i) Dacă ⊢ ⊥, atunci, conform Teoremei de corectitudine 1.69, ar
rezulta că ⊨ ⊥, o contradicție. Așadar ̸ ⊢ ⊥, deci ∅este
consistentă.
(ii) Aplicând Propoziția 1.54.(iv) pentru Γ = ∅, obținem că
Thm = Thm(Thm), adică, pentru orice φ,
 ⊢ φ ddacă Thm ⊢ φ.
Din (i) rezultă că Thm este consistentă.

Mulțimi consistente
Propoziția 1.80
Pentru o mulțime de formule Γ sunt echivalente:
(i) Γ este inconsistentă.
(ii) Pentru orice formulă ψ, Γ ⊢ ψ și Γ ⊢ ¬ψ.
(iii) Există o formulă ψ a.î. Γ ⊢ ψ și Γ ⊢ ¬ψ.
(iv) Γ ⊢ ⊥.
Dem.:
Exercițiu suplimentar.

Teorema de completitudine tare
Teorema 1.81 (Teorema de completitudine tare - versiunea 1)
Pentru orice mulțime de formule Γ,
Γ este consistentă ⇐ ⇒ Γ este satisfiabilă.
Teorema 1.82 (Teorema de completitudine tare - versiunea 2)
Pentru orice mulțime de formule Γ și orice formulă φ,
Γ ⊢ φ ⇐ ⇒ Γ ⊨ φ.
Observație
Se poate arăta că cele două versiuni sunt echivalente.

LOGICA DE ORDINUL ÎNTÂI

Limbaje de ordinul I
Definiția 2.1
Un limbaj L de ordinul I este format din:
▶o mulțime numărabilă V = {vn | n ∈ N} de variabile;
▶conectorii ¬și → ;
▶paranteze: ( , );
▶simbolul de egalitate =;
▶cuantificatorul universal ∀;
▶o mulțime R de simboluri de relații;
▶o mulțime F de simboluri de funcții;
▶o mulțime C de simboluri de constante;
▶o funcție aritate ari : F ∪R → N∗.
▶L este unic determinat de cvadruplul τ := (R, F, C, ari).
▶τ se numește signatura lui L sau vocabularul lui L sau
alfabetul lui L sau tipul de similaritate al lui L

Limbaje de ordinul I
Fie L un limbaj de ordinul I.
• Mulțimea SimL a simbolurilor lui L este
SimL := V ∪{¬, → , (, ), =, ∀} ∪R ∪F ∪C
• Elementele lui R ∪F ∪C se numesc simboluri ne-logice.
• Elementele lui V ∪{¬, → , (, ), =, ∀} se numesc simboluri logice.
• Notăm variabilele cu x, y, z, v, . . ., simbolurile de relații cu
P, Q, R . . ., simbolurile de funcții cu f , g, h, . . . și simbolurile de
constante cu c, d, e, . . ..
• Pentru orice m ∈ N∗notăm:
Fm
:=
mulțimea simbolurilor de funcții de aritate m;
Rm
:=
mulțimea simbolurilor de relații de aritate m.

Limbaje de ordinul I
Definiția 2.2
Mulțimea ExprL a expresiilor lui L este mulțimea tuturor șirurilor
finite de simboluri ale lui L.
▶Expresia vidă se notează λ.
▶Lungimea unei expresii θ este numărul simbolurilor din θ.
Definiția 2.3
Fie θ = θ0θ1 . . . θk−1 o expresie a lui L, unde θi ∈ SimL pentru
orice i.
▶Dacă 0 ≤i ≤j ≤k −1, atunci expresia θi . . . θj se numește
(i, j)-subexpresia lui θ;
▶Spunem că o expresie ψ apare în θ dacă există
0 ≤i ≤j ≤k −1 a.î. ψ este (i, j)-subexpresia lui θ;
Notăm cu Var(θ) mulțimea variabilelor care apar în θ.

Termeni
Definiția 2.4
Termenii lui L sunt expresiile definite astfel:
(T0) Orice variabilă este termen.
(T1) Orice simbol de constantă este termen.
(T2) Dacă m ∈ N∗, f ∈ Fm și t1, . . . , tm sunt termeni, atunci
ft1 . . . tm este termen.
(T3) Numai expresiile obținute aplicând regulile (T0), (T1), (T2)
sunt termeni.
▶Mulțimea termenilor se notează TermL.
▶Termeni: t, s, t1, t2, s1, s2, . . ..
Definiția 2.5
Un termen t se numește închis dacă Var(t) = ∅.

Termeni
Definiție alternativă
Mulțimea TermL a termenilor lui L este intersecția tuturor
mulțimilor de expresii Γ care satisfac următoarele proprietăți:
▶orice variabilă este element al lui Γ;
▶orice simbol de constantă este element al lui Γ;
▶dacă m ∈ N∗, f ∈ Fm și t1, . . . , tm ∈ Γ, atunci ft1 . . . tm ∈ Γ.

Termeni
Citire unică (Unique readability)
Dacă t este un termen, atunci exact una din următoarele
alternative are loc:
▶t = v, unde v ∈ V ;
▶t = c, unde c ∈ C;
▶t = ft1 . . . tm, unde m ∈ N∗, f ∈ Fm și t1, . . . , tm sunt
termeni ai lui L.
Mai mult, scrierea lui t sub una din aceste forme este unică.
▶demonstrații tehnice: Monk, Mathematical Logic, Springer,

Termeni
Propoziția 2.6 (Principiul inducției pe termeni)
Fie Γ o mulțime de termeni care are următoarele proprietăți:
▶Γ conține variabilele și simbolurile de constante;
▶dacă m ∈ N∗, f ∈ Fm și t1, . . . , tm ∈ Γ, atunci ft1 . . . tm ∈ Γ.
Atunci Γ = TermL.
Inducția pe termeni este folosită pentru a demonstra că toți
termenii au o proprietate P: definim Γ ca fiind mulțimea tuturor
termenilor care satisfac P și aplicăm inducția pe termeni pentru a
obține că Γ = TermL.

Termeni
Propoziția 2.7 (Principiul recursiei pe termeni)
Fie D o mulțime și funcțiile
G0 : V ∪C → D,
Gf : Dm × Termm
L → D pentru orice m ∈ N∗, f ∈ Fm.
Atunci există o unică funcție
F : TermL → D
care satisface următoarele proprietăți:
(i) F(t) = G0(t) pentru orice t ∈ V ∪C.
(ii) F(ft1 . . . tm) = Gf (F(t1), F(t2), . . . , F(tm), t1, . . . , tm) pentru
orice m ∈ N∗, f ∈ Fm și t1, . . . , tm sunt termeni ai lui L.

Formule
Definiția 2.8
Formulele atomice ale lui L sunt expresiile de forma:
▶(s = t), unde s, t sunt termeni;
▶(Rt1 . . . tm), unde m ∈ N∗, R ∈ Rm și t1, . . . , tm sunt termeni.
Notație
Mulțimea formulelor atomice se notează AtomicFormL.

Formule
Definiția 2.9
Formulele lui L sunt expresiile definite astfel:
(F0) Orice formulă atomică este formulă.
(F1) Dacă φ este formulă, atunci (¬φ) este formulă.
(F2) Daca φ și ψ sunt formule, atunci (φ → ψ) este formulă.
(F3) Dacă φ este formulă, atunci (∀xφ) este formulă pentru orice
variabilă x.
(F4) Numai expresiile obținute aplicând regulile (F0), (F1), (F2),
(F3) sunt formule.
Notații
▶Mulțimea formulelor se notează FormL.
▶Formule: φ, ψ, χ, . . ..

Formule
Definiție alternativă
Mulțimea FormL a formulelor lui L este intersecția tuturor
mulțimilor de expresii Γ care satisfac următoarele proprietăți:
▶orice formulă atomică este element al lui Γ;
▶Γ este închisă la ¬, adică φ ∈ Γ implică (¬φ) ∈ Γ;
▶Γ este închisă la → , adică φ, ψ ∈ Γ implică (φ → ψ) ∈ Γ;
▶Γ este închisă la ∀x (pentru orice variabilă x), adică φ ∈ Γ
implică (∀xφ) ∈ Γ pentru orice variabilă x.

Formule
Citire unică (Unique readability)
Dacă φ este o formulă, atunci exact una din următoarele
alternative are loc:
▶φ = (s = t), unde s, t sunt termeni;
▶φ = (Rt1 . . . tm), unde m ∈ N∗, R ∈ Rm și t1, . . . , tm sunt
termeni;
▶φ = (¬ψ), unde ψ este formulă;
▶φ = (ψ → χ), unde ψ, χ sunt formule;
▶φ = (∀xψ), unde x este variabilă și ψ este formulă.
Mai mult, scrierea lui φ sub una din aceste forme este unică.
▶demonstrații tehnice: Monk, Mathematical Logic, Springer,

Formule
Propoziția 2.10 (Principiul inducției pe formule)
Fie Γ o mulțime de formule care are următoarele proprietăți:
▶Γ conține toate formulele atomice;
▶Γ este închisă la ¬, → și ∀x (pentru orice variabilă x).
Atunci Γ = FormL.
Este folosită pentru a demonstra că toate formulele satisfac o
proprietate P: definim Γ ca fiind mulțimea tuturor formulelor care
satisfac P și aplicăm inducția pe formule pentru a obține că
Γ = FormL.

Formule
Propoziția 2.11 (Principiul recursiei pe formule)
Fie D o mulțime și funcțiile
G¬: D × FormL → D,
G → : D2 × Form2
L → D,
G0 : AtomicFormL → D,
G∀: D × V × FormL → D.
Atunci există o unică funcție
F : FormL → D
care satisface următoarele proprietăți:
(i) F(φ) = G0(φ) pentru orice formulă atomică φ.
(ii) F((¬φ)) = G¬(F(φ), φ) pentru orice formulă φ.
(iii) F((φ → ψ)) = G → (F(φ), F(ψ), φ, ψ) pentru orice formule
φ, ψ.
(iv) F((∀xφ)) = G∀(F(φ), x, φ) pentru orice formulă φ și orice
variabilă x.

Formule
Conectori derivați
Conectorii ∨ , ∧ , ↔ și cuantificatorul existențial ∃sunt introduși
prin următoarele abrevieri:
φ ∨ ψ
:=
((¬φ) → ψ)
φ ∧ ψ
:=
¬(φ → (¬ψ)))
φ ↔ ψ
:=
((φ → ψ) ∧ (ψ → φ))
∃xφ
:=
(¬∀x(¬φ)).

Formule
Notații
Fie φ1, φ2, . . . , φn formule. Pentru n ≥3, notăm
φ1 ∧ . . . ∧ φn := ((. . . (φ1 ∧ φ2) ∧ φ3) ∧ . . . ∧ φn−1) ∧ φn
φ1 ∨ . . . ∨ φn := ((. . . (φ1 ∨ φ2) ∨ φ3) ∨ . . . ∨ φn−1) ∨ φn.
▶φ1 ∧ . . . ∧ φn se mai scrie și Vn
i=1 φi sau
n^
i=1
φi.
▶φ1 ∨ . . . ∨ φn se mai scrie și Wn
i=1 φi sau
n_
i=1
φi.

Formule
În practică, renunțăm la parantezele exterioare, le punem numai
atunci când sunt necesare. Astfel, scriem s = t, Rt1 . . . tm, ∀xφ,
¬φ, φ → ψ. Pe de altă parte, scriem (φ → ψ) → χ.
Pentru a reduce din folosirea parantezelor, presupunem
următoarele:
▶Cuantificatorii ∀, ∃au precedență mai mare decât ceilalți
conectori. Așadar, ∀xφ → ψ este (∀xφ) → ψ și nu
∀x(φ → ψ).
▶¬are precedență mai mare decât → , ∧ , ∨ , ↔ .
▶ ∧ , ∨ au precedență mai mare decât → , ↔ .

Formule
▶Scriem uneori f (t1, . . . , tm) în loc de ft1 . . . tm și R(t1, . . . , tm)
în loc de Rt1 . . . tm.
▶Simbolurile de funcții sau relații de aritate 1 se numesc unare.
▶Simbolurile de funcții sau relații de aritate 2 se numesc binare.
▶Dacă f este un simbol de funcție binară scriem t1ft2 în loc de
ft1t2.
▶Analog, dacă R este un simbol de relație binară, scriem t1Rt2
în loc de Rt1t2.
Vom identifica un limbaj L cu mulțimea simbolurilor sale
non-logice și vom scrie L = (R, F, C).

L-structuri
Definiția 2.12
O L-structură este un cvadruplu
A = (A, FA, RA, CA)
unde
▶A este o mulțime nevidă;
▶FA = {f A | f ∈ F} este o mulțime de operații pe A; dacă f
are aritatea m, atunci f A : Am → A;
▶RA = {RA | R ∈ R} este o mulțime de relații pe A; dacă R
are aritatea m, atunci RA ⊆Am;
▶CA = {cA ∈ A | c ∈ C}.
▶A se numește universul structurii A. Notație: A = |A|
▶f A (respectiv RA, cA) se numește denotația sau interpretarea
lui f (respectiv R, c) în A.

Exemple - Limbajul egalității L=
L= = (R, F, C), unde
R = F = C = ∅.
L=-structurile sunt mulțimile nevide.
Acest limbaj este potrivit doar pentru a exprima proprietăți ale
egalității
Exemple de formule:
• egalitatea este simetrică:
∀x∀y(x = y → y = x)
• universul are cel puțin trei elemente:
∃x∃y∃z(¬(x = y) ∧ ¬(y = z) ∧ ¬(z = x))

Exemple - Limbajul aritmeticii Lar
Lar = (R, F, C), unde
▶R = { ˙<}; ˙< este simbol de relație binar, adică are aritatea 2;
▶F = { ˙+, ˙×, ˙S}; ˙+, ˙× sunt simboluri de operații binare și ˙S
este simbol de operație unar (adică are aritatea 1);
▶C = {˙0}.
Scriem Lar = ( ˙<; ˙+, ˙×, ˙S; ˙0) sau Lar = ( ˙<, ˙+, ˙×, ˙S, ˙0).
Exemplul natural de Lar-structură:
N := (N, <, +, ·, S, 0),
unde S : N → N, S(m) = m + 1 este funcția succesor. Prin urmare,
˙<N =<,
˙+N = +,
˙×N = ·,
˙SN = S,
˙0N = 0.
• Alt exemplu de Lar-structură: A = ({0, 1}, <, ∨ , ∧ ,¬, 1).

Exemplu - Limbajul cu un simbol de relație binar
LR = (R, F, C), unde
▶R = {R}; R simbol binar;
▶F = C = ∅.
LR-structurile sunt mulțimile nevide împreună cu o relație binară.
▶Dacă suntem interesați de mulțimi parțial ordonate (A, ≤),
folosim simbolul ˙≤în loc de R și notăm limbajul cu L≤.
▶Dacă suntem interesați de mulțimi strict ordonate (A, <),
folosim simbolul ˙< în loc de R și notăm limbajul cu L<.
▶Dacă suntem interesați de grafuri G = (V , E), folosim
simbolul ˙E în loc de R și notăm limbajul cu LGraf .
▶Dacă suntem interesați de structuri (A, ∈ ), folosim simbolul ˙ ∈
în loc de R și notăm limbajul cu L ∈ .

Exemple - Limbajul grupurilor LGr
LGr = (R, F, C), unde
▶R = ∅;
▶F = {˙∗, ˙−1 }; ˙∗simbol binar, ˙−1 simbol unar;
▶C = { ˙e}.
Scriem LGr = (∅; ˙∗, ˙−1 ; ˙e) sau LGr = (˙∗, ˙−1 , ˙e).
Exemple naturale de LGr-structuri sunt grupurile: G = (G, ·,−1 , e).
Prin urmare, ˙∗G = ·,
˙−1G =−1, ˙eG = e.
Pentru a discuta despre grupuri abeliene (comutative), este
tradițional să se folosească limbajul LAbGr = (R, F, C), unde
▶R = ∅;
▶F = { ˙+, ˙−}; ˙+ simbol binar, ˙−simbol unar;
▶C = {˙0}.
Scriem LAbGr = ( ˙+, ˙−, ˙0).

SEMANTICA

Semantica
Fie L un limbaj de ordinul întâi și A o L-structură.
Definiția 2.13
O interpretare sau evaluare a (variabilelor) lui L în A este o funcție
e : V → A.
În continuare, e : V → A este o interpretare a lui L in A.
Definiția 2.14 (Interpretarea termenilor)
Prin recursie pe termeni se definește interpretarea tA(e) ∈ A a
termenului t sub evaluarea e:
▶dacă t = x ∈ V , atunci tA(e) := e(x);
▶dacă t = c ∈ C, atunci tA(e) := cA;
▶dacă t = ft1 . . . tm, atunci tA(e) := f A(tA
1 (e), . . . , tA
m(e)).

Exemplu
Considerăm limbajul de ordinul I Lar = ( ˙<; ˙+, ˙×, ˙S; ˙0) și
Lar-structura N = (N, <, +, ·, S, 0).
Fie x, y ∈ V cu x ̸= y și
t = ˙Sx ˙× ˙S ˙Sy = ˙×( ˙Sx, ˙S ˙Sy).
Să se calculeze tN (e), unde e : V → N este o evaluare ce verifică
e(x) = 3 și e(y) = 7.
Dem.: Pentru orice interpretare e : V → N, avem
tN (e)
=
˙×N (( ˙Sx)N (e), ( ˙S ˙Sy)N (e)) = ( ˙Sx)N (e) · ( ˙S ˙Sy)N (e)
=
˙SN (xN (e)) · ˙SN (( ˙Sy)N (e)) = S(e(x)) · S( ˙SN (yN (e)))
=
S(e(x)) · S(S(e(y))).
Prin urmare, dacă e(x) = 3 și e(y) = 7, atunci
tN (e) = S(3) · S(S(7)) = 4 · 9 = 36.

Semantica
Prin recursie pe formule se definește interpretarea
φA(e) ∈ {0, 1}
a formulei φ sub evaluarea e.
(s = t)A(e)
=
 1
dacă sA(e) = tA(e)
altfel.
(Rt1 . . . tm)A(e)
=
 1
dacă
 tA
1 (e), . . . , tA
m(e)

 ∈ RA
altfel.

Semantica
Negația și implicația
▶(¬φ)A(e) = 1 −φA(e);
▶(φ → ψ)A(e) = φA(e) → ψA(e), unde,
 → : {0, 1} × {0, 1} → {0, 1},

| p | q | p → q |
| --- | --- | --- |
| 0 | 0 | 1 |
| 0 | 1 | 1 |
| 1 | 0 | 0 |
| 1 | 1 | 1 |

Prin urmare,
▶(¬φ)A(e) = 1 ⇐ ⇒ φA(e) = 0.
▶
(φ → ψ)A(e) = 1
 ⇐ ⇒
φA(e) = 0 sau ψA(e) = 1
 ⇐ ⇒
φA(e) ≤ψA(e).

Semantica
Notație
Pentru orice variabilă x ∈ V și orice a ∈ A, definim o nouă
interpretare ex7 → a : V → A prin
ex7 → a(v) =
 e(v)
dacă v ̸= x
a
dacă v = x.
Interpretarea formulelor
(∀xφ)A(e)
=
(
dacă φA(ex7 → a) = 1 pentru orice a ∈ A
altfel.

Semantica
Fie A o L-structură și e : V → A o interpretare a lui L în A.
Definiția 2.15
Fie φ o formulă. Spunem că:
▶e satisface φ în A dacă φA(e) = 1.
Notație: A ⊨ φ[e]
▶e nu satisface φ în A dacă φA(e) = 0.
Notație: A ̸ ⊨ φ[e]
▶(A, e) este model al lui φ dacă A ⊨ φ[e].
Definiția 2.16
Fie φ o formulă. Spunem că:
▶φ este satisfiabilă dacă are un model.
▶φ este nesatisfiabilă sau contradictorie dacă φ nu este
satisfiabilă.

Semantica
Corolar 2.17
Pentru orice formule φ, ψ și orice variabilă x,
(i) A ⊨ (¬φ)[e] ⇐ ⇒ A ̸ ⊨ φ[e].
(ii) A ⊨ (φ → ψ)[e] ⇐ ⇒ A ⊨ φ[e] implică A ⊨ ψ[e]
 ⇐ ⇒ A ̸ ⊨ φ[e] sau A ⊨ ψ[e].
(iii) A ⊨ (∀xφ)[e] ⇐ ⇒ pentru orice a ∈ A, A ⊨ φ[ex7 → a].
(iv) A ̸ ⊨ (∀xφ)[e] ⇐ ⇒ există a ∈ A a.î. A ̸ ⊨ φ[ex7 → a].
Dem.:
Exercițiu ușor.

Semantica
Propoziția 2.18
Pentru orice formule φ, ψ și orice variabilă x,
(i) (φ ∨ ψ)A(e) = φA(e) ∨ ψA(e).
(ii) (φ ∧ ψ)A(e) = φA(e) ∧ ψA(e).
(iii) (φ ↔ ψ)A(e) = φA(e) ↔ ψA(e).
(iv) (∃xφ)A(e) =
(
dacă există a ∈ A a.î. φA(ex7 → a) = 1
altfel.
 ∨ , ∧ , ↔ : {0, 1} × {0, 1} → {0, 1},

| p | q | p ∨ q |
| --- | --- | --- |
| 0 | 0 | 0 |
| 0 | 1 | 1 |
| 1 | 0 | 1 |
| 1 | 1 | 1 |

| p | q | p ∧ q |
| --- | --- | --- |
| 0 | 0 | 0 |
| 0 | 1 | 0 |
| 1 | 0 | 0 |
| 1 | 1 | 1 |

| p | q | p ↔ q |
| --- | --- | --- |
| 0 | 0 | 1 |
| 0 | 1 | 0 |
| 1 | 0 | 0 |
| 1 | 1 | 1 |

Semantica
Propoziția 2.19
Pentru orice formule φ, ψ și orice variabilă x,
(i) A ⊨ (φ ∧ ψ)[e] ⇐ ⇒ A ⊨ φ[e] și A ⊨ ψ[e].
(ii) A ⊨ (φ ∨ ψ)[e] ⇐ ⇒ A ⊨ φ[e] sau A ⊨ ψ[e].
(iii) A ⊨ (φ ↔ ψ)[e] ⇐ ⇒ A ⊨ φ[e] ddacă A ⊨ ψ[e].
(iv) A ⊨ (∃xφ)[e] ⇐ ⇒ există a ∈ A a.î. A ⊨ φ[ex7 → a].
(v) A ̸ ⊨ (∃xφ)[e] ⇐ ⇒ pentru orice a ∈ A, A ̸ ⊨ φ[ex7 → a].
Dem.:
Exercițiu ușor. Arătăm, de exemplu, (iv).
A ⊨ (∃xφ)[e]
 ⇐ ⇒
A ⊨ (¬∀x¬φ)[e] ⇐ ⇒ A ̸ ⊨ (∀x¬φ)[e]
 ⇐ ⇒
există a ∈ A a.î. A ̸ ⊨ (¬φ)[ex7 → a]
 ⇐ ⇒
există a ∈ A a.î. A ⊨ φ[ex7 → a].

Semantica
Propoziția 2.20
Pentru orice n ≥2 și orice formule φ1, . . . , φn,
▶A ⊨ (φ1 ∧ . . . ∧ φn) [e] ddacă A ⊨ φi[e] pentru orice
i ∈ {1, . . . , n}.
▶A ⊨ (φ1 ∨ . . . ∨ φn) [e] ddacă există i ∈ {1, . . . , n} a.î
A ⊨ φi[e].
Dem.:
Exercițiu.

Semantica
Fie φ formulă a lui L.
Definiția 2.21
Spunem că φ este adevărată într-o L-structură A dacă pentru
orice evaluare e : V → A,
A ⊨ φ[e].
Spunem și că A satisface φ sau că A este un model al lui φ.
Notație: A ⊨ φ
Definiția 2.22
Spunem că φ este formulă universal adevărată sau (logic) validă
dacă pentru orice L-structură A,
A ⊨ φ.
Notație: ⊨ φ

Semantica
Fie φ, ψ formule ale lui L.
Definiția 2.23
φ și ψ sunt logic echivalente dacă pentru orice L-structură A și
orice evaluare e : V → A,
A ⊨ φ[e] ⇐ ⇒ A ⊨ ψ[e].
Notație: φ ⊨
 ⊨
ψ
Definiția 2.24
ψ este consecință semantică a lui φ dacă pentru orice L-structură
A și orice evaluare e : V → A,
A ⊨ φ[e]
= ⇒
A ⊨ ψ[e].
Notație: φ ⊨ ψ
Observație
(i) φ ⊨ ψ ddacă ⊨ φ → ψ.
(ii) φ ⊨
 ⊨
ψ ddacă (ψ ⊨ φ și φ ⊨ ψ) ddacă ⊨ ψ ↔ φ.

Exemple
Considerăm limbajul de ordinul I Lar = ( ˙<; ˙+, ˙×, ˙S; ˙0) și
φ = x ˙< ˙Sy → (x ˙<y ∨ x = y) = ˙<(x, ˙Sy) → ( ˙<(x, y) ∨ x = y).
Pentru orice Lar-structură A =

A, ˙<A, ˙+A, ˙×A, ˙SA, ˙0A
, și orice
interpretare e : V → A, avem
A ⊨ φ[e]
 ⇐ ⇒
A ̸ ⊨ ( ˙<(x, ˙Sy))[e] sau A ⊨ ( ˙<(x, y) ∨ x = y)[e]
 ⇐ ⇒

e(x), ˙SA(e(y))

/ ∈ ˙<A sau
A ⊨ ( ˙<(x, y))[e] sau A ⊨ (x = y)[e]
 ⇐ ⇒

e(x), ˙SA(e(y))

/ ∈ ˙<A
sau (e(x), e(y)) ∈ ˙<A sau e(x) = e(y)
 ⇐ ⇒

nu este adevărat că e(x) ˙<A ˙SA(e(y))

sau e(x) ˙<Ae(y) sau e(x) = e(y).

Exemple
Fie Lar-structura N = (N, <, +, ·, S, 0). Să se arate că N ⊨ φ.
Dem.: Pentru orice interpretare e : V → N, avem
N ⊨ φ[e]
 ⇐ ⇒

nu este adevărat că e(x) ˙<N ˙SN (e(y))

sau e(x) ˙<N e(y) sau e(x) = e(y)
 ⇐ ⇒
(nu este adevărat că e(x) < S(e(y)))
sau e(x) < e(y) sau e(x) = e(y)
 ⇐ ⇒
(nu este adevărat că e(x) < e(y) + 1)
sau e(x) < e(y) sau e(x) = e(y)
 ⇐ ⇒
e(x) ≥e(y) + 1 sau e(x) < e(y) sau e(x) = e(y),
ceea ce este adevărat. Prin urmare, N ⊨ φ[e] pentru orice
e : V → N, adică N ⊨ φ.

Exemple
Fie Lar-structura R = (R, <, +, ·, S, 0), unde
S : R → R, S(x) = x + 1.
Să se arate că R ̸ ⊨ φ.
Dem.: Pentru orice interpretare e : V → R, avem
R ⊨ φ[e]
 ⇐ ⇒

nu este adevărat că e(x) ˙<R ˙SR(e(y))

sau e(x) ˙<Re(y) sau e(x) = e(y)
 ⇐ ⇒
(nu este adevărat că e(x) < S(e(y)))
sau e(x) < e(y) sau e(x) = e(y)
 ⇐ ⇒
(nu este adevărat că e(x) < e(y) + 1)
sau e(x) < e(y) sau e(x) = e(y)
 ⇐ ⇒
e(x) ≥e(y) + 1 sau e(x) < e(y) sau e(x) = e(y).
Fie e : V → R a.î. e(x) = 1, 5 si e(y) = 1, 4. Atunci R ̸ ⊨ φ[e].
Prin urmare, R ̸ ⊨ φ.

Semantica
Propoziția 2.25
Pentru orice termeni s, t, u,
(i) ⊨ t = t;
(ii) ⊨ s = t → t = s;
(iii) ⊨ s = t ∧ t = u → s = u.
Dem.:
Exercițiu ușor. Arătăm, de exemplu, (iii). Notăm, pentru
simplitate,
φ := s = t ∧ t = u → s = u.
Fie A o L-structură și e : V → A. Trebuie să arătăm că A ⊨ φ[e].
Obținem
A ⊨ φ[e] ⇐ ⇒ A ⊨ (s = t ∧ t = u)[e] implică A ⊨ (s = u)[e]
 ⇐ ⇒ (A ⊨ (s = t)[e] și A ⊨ (t = u)[e]) implică A ⊨ (s = u)[e]
 ⇐ ⇒
 sA(e) = tA(e) și tA(e) = uA(e)

implică sA(e) = uA(e),
ceea ce este evident.

Semantica
Propoziția 2.26
Pentru orice formule φ, ψ și orice variabile x, y,
¬∃xφ
 ⊨
 ⊨
∀x¬φ
(51)
¬∀xφ
 ⊨
 ⊨
∃x¬φ
(52)
∀x(φ ∧ ψ)
 ⊨
 ⊨
∀xφ ∧ ∀xψ
(53)
∃x(φ ∨ ψ)
 ⊨
 ⊨
∃xφ ∨ ∃xψ
(54)
Dem.: Fie A o L-structură și e : V → A.
(51):
A ⊨ (¬∃xφ)[e]
 ⇐ ⇒
A ̸ ⊨ (∃xφ)[e]
 ⇐ ⇒
pentru orice a ∈ A, A ̸ ⊨ φ[ex7 → a]
 ⇐ ⇒
pentru orice a ∈ A, A ⊨ (¬φ)[ex7 → a]
 ⇐ ⇒
A ⊨ (∀x¬φ)[e].

Semantica
(53):
A ⊨ (∀x(φ ∧ ψ))[e] ⇐ ⇒ pentru orice a ∈ A, A ⊨ (φ ∧ ψ)[ex7 → a]
 ⇐ ⇒ pentru orice a ∈ A, A ⊨ φ[ex7 → a] și A ⊨ ψ[ex7 → a]
 ⇐ ⇒
 pentru orice a ∈ A, A ⊨ φ[ex7 → a]

și
 pentru orice a ∈ A, A ⊨ ψ[ex7 → a]

 ⇐ ⇒ A ⊨ (∀xφ)[e] și A ⊨ (∀xψ)[e]
 ⇐ ⇒ A ⊨ (∀xφ ∧ ∀xψ)[e].
(52), (54): Exercițiu.

Semantica
Propoziția 2.27
Pentru orice formule φ, ψ și orice variabile x, y,
∀xφ ∨ ∀xψ
 ⊨
∀x(φ ∨ ψ)
(55)
∃x(φ ∧ ψ)
 ⊨
∃xφ ∧ ∃xψ
(56)
∀x(φ → ψ)
 ⊨
∀xφ → ∀xψ
(57)
∀x(φ → ψ)
 ⊨
∃xφ → ∃xψ
(58)
∀xφ
 ⊨
∃xφ
(59)
φ
 ⊨
∃xφ
(60)
∀xφ
 ⊨
φ
(61)
Dem.:
Exercițiu. Demonstrăm (57) ca exemplu. Fie A o
L-structură și e : V → A.

Echivalențe și consecințe logice
Avem că A ⊨ (∀x(φ → ψ))[e] ⇐ ⇒ pentru orice a ∈ A,
A ⊨ (φ → ψ)[ex7 → a] ⇐ ⇒ pentru orice a ∈ A,
φA(ex7 → a) → ψA(ex7 → a) = 1 ⇐ ⇒
(*)
pentru orice a ∈ A, φA(ex7 → a) ≤ψA(ex7 → a).
Similar obținem că A ⊨ (∀xφ → ∀xψ)[e] ⇐ ⇒
(**)
(∀xφ)A(e) ≤(∀xψ)A(e).
Presupunem (*) și trebuie să demonstrăm (**).
Dacă (∀xφ)A(e) = 0, (**) este evident.
Presupunem, așadar, că (∀xφ)A(e) = 1, adică
(***)
pentru orice b ∈ A, φA(ex7 → b) = 1.
Ne rămâne de arătat că (∀xψ)A(e) = 1, adică
pentru orice c ∈ A, ψA(ex7 → c) = 1.
Fie c ∈ A. Din (*), avem că φA(ex7 → c) ≤ψA(ex7 → c), iar din (***),
că φA(ex7 → c) = 1. Rezultă că ψA(ex7 → c) = 1.

Semantica
Notații 2.28
Fie A o L-structură și e : V → A. Pentru orice variabile distincte
x, y și orice elemente a, b ∈ A, avem că
(ey7 → b)x7 → a = (ex7 → a)y7 → b .
Notăm valoarea comună ex7 → a,y7 → b. Prin urmare,
ex7 → a,y7 → b : V → A,
ex7 → a,y7 → b(v) = { e(v); dacă v ̸= x și v ̸= y; a; dacă v = x; b; dacă v = y.; 158 }

Semantica
Propoziția 2.29
Pentru orice formule φ, ψ și orice variabile distincte x, y,
∀x∀yφ
 ⊨
 ⊨
∀y∀xφ
(62)
∃x∃yφ
 ⊨
 ⊨
∃y∃xφ
(63)
∃y∀xφ
 ⊨
∀x∃yφ
(64)
Dem.:
Exercițiu. Demonstrăm (64) ca exemplu. Fie A o
L-structură și e : V → A. Avem că
A ⊨ (∃y∀xφ)[e]
 ⇐ ⇒
există b ∈ A a.î. A ⊨ (∀xφ) [ey7 → b]
 ⇐ ⇒
există b ∈ A a.î. pentru orice a ∈ A,
A ⊨ φ

(ey7 → b)x7 → a

.

Semantica
Deci, A ⊨ (∃y∀xφ)[e] ⇐ ⇒ (*), unde
(*)
există b ∈ A a.î. pentru orice a ∈ A, A ⊨ φ [ex7 → a,y7 → b].
Obținem similar că A ⊨ (∀x∃yφ)[e] ⇐ ⇒ (**), unde
(**)
pentru orice a ∈ A există c ∈ A a.î. A ⊨ φ[ex7 → a,y7 → c].
(*) ⇒ (**) Fie b a.î. (*) are loc. Pentru orice a ∈ A luăm c := b.
Atunci (**) are loc.

Semantica
Să se dea exemplu de limbaj L de ordinul I și de formulă φ a lui L
astfel încât ∀x∃yφ ̸ ⊨ ∃y∀xφ, unde x și y sunt variabile distincte.
Dem.: Considerăm Lar = ( ˙<, ˙+, ˙×, ˙S, ˙0), Lar-structura
N = (N, <, +, ·, S, 0) și e : V → N o evaluare arbitrară.
Fie
φ := x ˙<y.
Atunci
N ⊨ (∀x∃yφ)[e]
 ⇐ ⇒
pentru orice n ∈ N există m ∈ N a.î.
N ⊨ φ [ex7 → n,y7 → m]
 ⇐ ⇒
pentru orice n ∈ N există m ∈ N a.î. n < m,
ceea ce este adevărat (se ia, de pildă, m := n + 1). Așadar,
N ⊨ (∀x∃yφ)[e].

Semantica
Să se dea exemplu de limbaj L de ordinul I și de formulă φ a lui L
astfel încât ∀x∃yφ ̸ ⊨ ∃y∀xφ.
Dem.: (continuare) Pe de altă parte,
N ⊨ (∃y∀xφ)[e]
 ⇐ ⇒
există m ∈ N a.î. pentru orice n ∈ N
avem N ⊨ φ [ex7 → n,y7 → m]
 ⇐ ⇒
există m ∈ N a.î. pentru orice n ∈ N
avem n < m,
ceea ce este fals. Așadar,
N ̸ ⊨ (∃y∀xφ)[e].

Semantică
Fie Γ o mulțime de formule.
Definiția 2.30
Fie A o L-structură și e : V → A o interpretare a lui L în A.
Spunem că (A, e) este model al lui Γ dacă (A, e) este model al
fiecărei formule din Γ, adică
A ⊨ γ[e] pentru orice γ ∈ Γ.
Definiția 2.31
▶Γ este satisfiabilă dacă are un model.
▶Γ este nesatisfiabilă sau contradictorie dacă Γ nu este
satisfiabilă.

Semantică
Definiția 2.32
Fie φ o formulă. Spunem φ este consecință semantică a lui Γ dacă
pentru orice L-structură A și orice evaluare e : V → A,
(A, e) model al lui Γ = ⇒ (A, e) model al lui φ.
Notație: Γ ⊨ φ
Definiția 2.33
Fie ∆o mulțime de formule. Spunem că ∆este consecință
semantică a lui Γ dacă
Γ ⊨ φ pentru orice φ ∈ ∆.
Notație: Γ ⊨ ∆

Semantică
Lema 2.34
(i) ⊨ ψ ⇐ ⇒ ∅ ⊨ ψ;
(ii) Dacă Γ ⊆∆și Γ ⊨ ψ, atunci ∆ ⊨ ψ.
(iii) Dacă Γ ⊨ ∆și ∆ ⊨ ψ, atunci Γ ⊨ ψ.
Dem.: Exercițiu ușor.

Tautologii
Noțiunile de tautologie și consecință semantică din logica
propozițională se pot aplica și unui limbaj de ordinul întâi. Intuitiv,
o tautologie este o formulă ”adevărată” numai pe baza
interpretărilor conectorilor ¬, → .
Definiția 2.35
O L-evaluare de adevăr este o funcție F : FormL → {0, 1} cu
următoarele proprietăți: pentru orice formule φ, ψ,
▶F(¬φ) = ¬F(φ);
▶F(φ → ψ) = F(φ) → F(ψ).
Propoziția 2.36
Pentru orice L-structură A și orice evaluare e : V → A, funcția
Ve,A : FormL → {0, 1},
Ve,A(φ) = φA(e)
este o L-evaluare de adevăr.

Tautologii
Definiția 2.37
O formulă φ este tautologie dacă F(φ) = 1 pentru orice
L-evaluare de adevăr F.
Notație: ⊨ taut φ
Exemple de tautologii: φ → (ψ → φ), (φ → ψ) ↔ (¬ψ → ¬φ)
Propoziția 2.38
Orice tautologie este validă.
Dem.: Fie A o L-structură și e : V → A o evaluare. Deoarece φ
este tautologie și Ve,A este L-evaluare de adevăr, rezultă că
φA(e) = Ve,A(φ) = 1, adică A ⊨ φ[e].
Exemplu
x = x este validă, dar nu este tautologie.

Tautologii
Fie φ, ψ formule.
Definiția 2.39
ψ este consecință tautologică a lui φ dacă pentru orice L-evaluare
de adevăr F,
F(φ) = 1
= ⇒
F(ψ) = 1.
Notație: φ ⊨ taut ψ
Definiția 2.40
Două formule φ și ψ sunt tautologic echivalente dacă
F(φ) = F(ψ) pentru orice L-evaluare de adevăr F.
Notație: φ ⊨
 ⊨
taut ψ
Observație
(i) φ ⊨ taut ψ ddacă ⊨ taut φ → ψ.
(ii) φ ⊨
 ⊨
taut ψ ddacă (ψ ⊨ taut φ și φ ⊨ taut ψ) ddacă ⊨ taut ψ ↔ φ.

Tautologii
Definiția 2.41
O formulă φ este consecință tautologică a unei mulțimi de formule
Γ dacă pentru orice L-evaluare de adevăr F,
F(γ) = 1 pentru orice γ ∈ Γ
= ⇒
F(φ) = 1.
Notație: Γ ⊨ taut φ
Propoziția 2.42
Dacă φ este consecință tautologică a lui Γ, atunci Γ ⊨ φ.
Dem.: Fie (A, e) un model al lui Γ. Atunci γA(e) = 1, deci
Ve,A(γ) = 1 pentru orice γ ∈ Γ. Deoarece φ este consecință
tautologică a lui Γ, rezultă că Ve,A(φ) = 1, deci φA(e) = 1, adică
A ⊨ φ[e].

Variabile legate și libere
Definiția 2.43
Fie φ = φ0φ1 . . . φn−1 o formulă a lui L și x o variabilă.
▶Spunem că variabila x apare legată pe poziția k în φ dacă
x = φk și există 0 ≤i ≤k ≤j ≤n −1 a.î. φi . . . φj este de
forma ∀xψ cu ψ formulă.
▶Spunem că x apare liberă pe poziția k în φ dacă x = φk, dar
x nu apare legată pe poziția k în φ.
▶x este variabilă legată (bounded variable) a lui φ dacă există
un k a.î. x apare legată pe poziția k în φ.
▶x este variabilă liberă (free variable) a lui φ dacă există un k
a.î. x apare liberă pe poziția k în φ.
Exemplu
Fie φ = ∀x(x = y) → x = z. Variabile libere: x, y, z. Variabile
legate: x.

Variabile legate și libere
Notație: FV (φ) := mulțimea variabilelor libere ale lui φ.
Definiție alternativă
Mulțimea FV (φ) a variabilelor libere ale unei formule φ poate fi
definită și prin inducție pe formule:
FV (φ)
=
Var(φ),
dacă φ este formulă atomică;
FV (¬φ)
=
FV (φ);
FV (φ → ψ)
=
FV (φ) ∪FV (ψ);
FV (∀xφ)
=
FV (φ) \ {x}.
Notație: φ(x1, . . . , xn) dacă FV (φ) ⊆{x1, . . . , xn}.

Interpretarea termenilor
Propoziția 2.44
Pentru orice L-structură A și orice interpretări e1, e2 : V → A,
pentru orice termen t,
dacă e1(v) = e2(v) pentru orice variabilă v ∈ Var(t), atunci
tA(e1) = tA(e2).
Dem.:
Exercițiu.

Interpretarea formulelor
Propoziția 2.45
Pentru orice L-structură A, orice interpretări e1, e2 : V → A,
pentru orice formulă φ,
dacă e1(v) = e2(v) pentru orice variabilă v ∈ FV (φ), atunci
A ⊨ φ[e1] ⇐ ⇒ A ⊨ φ[e2].
Dem.: Aplicăm inducția pe formule. Avem următoarele cazuri:
• φ = t1 = t2.
Atunci Var(t1) ⊆FV (φ), Var(t2) ⊆FV (φ), deci putem aplica
Propoziția 2.44 pentru a obține că
tA
1 (e1) = tA
1 (e2)
și
tA
2 (e1) = tA
2 (e2).
Rezultă că
A ⊨ φ[e1]
 ⇐ ⇒
tA
1 (e1) = tA
2 (e1) ⇐ ⇒ tA
1 (e2) = tA
2 (e2)
 ⇐ ⇒
A ⊨ φ[e2].

Interpretarea formulelor
• φ = Rt1 . . . tm.
Atunci Var(ti) ⊆FV (φ) pentru orice i = 1, . . . , m și aplicăm din
nou Propoziția 2.44 pentru a obține că
tA
i (e1) = tA
i (e2) pentru orice i = 1, . . . , m.
Rezultă că
A ⊨ φ[e1]
 ⇐ ⇒
 tA
1 (e1), . . . , tA
m(e1)

 ∈ RA
 ⇐ ⇒
 tA
1 (e2), . . . , tA
m(e2)

 ∈ RA ⇐ ⇒ A ⊨ φ[e2].
• φ = ¬ψ.
Deoarece FV (ψ) = FV (φ), putem aplica ipoteza de inducție
pentru a obține că
A ⊨ ψ[e1]
 ⇐ ⇒
A ⊨ ψ[e2].
Rezultă că
A ⊨ φ[e1]
 ⇐ ⇒
A ̸ ⊨ ψ[e1] ⇐ ⇒ A ̸ ⊨ ψ[e2] ⇐ ⇒ A ⊨ φ[e2].

Interpretarea formulelor
• φ = ψ → χ.
Deoarece FV (ψ), FV (χ) ⊆FV (φ), putem aplica ipoteza de
inducție pentru a obține că
A ⊨ ψ[e1] ⇐ ⇒ A ⊨ ψ[e2] și A ⊨ χ[e1] ⇐ ⇒ A ⊨ χ[e2].
Rezultă că
A ⊨ φ[e1]
 ⇐ ⇒
A ̸ ⊨ ψ[e1] sau A ⊨ χ[e1]
 ⇐ ⇒
A ̸ ⊨ ψ[e2] sau A ⊨ χ[e2]
 ⇐ ⇒
A ⊨ φ[e2].

Interpretarea formulelor
• φ = ∀xψ și
e1(v) = e2(v) pentru orice v ∈ FV (φ) = FV (ψ) \ {x}.
Rezultă că pentru orice a ∈ A,
e1x7 → a(v) = e2x7 → a(v) pentru orice v ∈ FV (ψ).
Prin urmare, putem aplica ipoteza de inducție pentru interpretările
e1x7 → a, e2x7 → a pentru a obține că
pentru orice a ∈ A, A ⊨ ψ[e1x7 → a] ⇐ ⇒ A ⊨ ψ[e2x7 → a].
Rezultă că
A ⊨ φ[e1]
 ⇐ ⇒
pentru orice a ∈ A, A ⊨ ψ[e1x7 → a]
 ⇐ ⇒
pentru orice a ∈ A, A ⊨ ψ[e2x7 → a]
 ⇐ ⇒
A ⊨ φ[e2].

Echivalențe și consecințe logice
Propoziția 2.46
Pentru orice formulă φ și orice variabilă x / ∈ FV (φ),
φ
 ⊨
 ⊨
∃xφ
(65)
φ
 ⊨
 ⊨
∀xφ
(66)
Dem.: Fie A o L-structură și e : V → A.
(65):
A ⊨ (∃xφ)[e] ⇐ ⇒ există a ∈ A a.î. A ⊨ φ[ex7 → a] ⇐ ⇒ există
a ∈ A a.î. A ⊨ φ[e] (aplicând Propoziția 2.45) ⇐ ⇒ A ⊨ φ[e].
(66): Exercițiu.

Echivalențe și consecințe logice
Propoziția 2.47
Pentru orice formule φ, ψ și orice variabilă x / ∈ FV (φ),
∀x(φ ∧ ψ) ⊨
 ⊨
φ ∧ ∀xψ,
∀x(ψ ∧ φ) ⊨
 ⊨
∀xψ ∧ φ
(67)
∀x(φ ∨ ψ) ⊨
 ⊨
φ ∨ ∀xψ,
∀x(ψ ∨ φ) ⊨
 ⊨
∀xψ ∨ φ
(68)
∃x(φ ∧ ψ) ⊨
 ⊨
φ ∧ ∃xψ,
∃x(ψ ∧ φ) ⊨
 ⊨
∃xψ ∧ φ
(69)
∃x(φ ∨ ψ) ⊨
 ⊨
φ ∨ ∃xψ,
∃x(ψ ∨ φ) ⊨
 ⊨
∃xψ ∨ φ
(70)
∀x(φ → ψ) ⊨
 ⊨
φ → ∀xψ
(71)
∃x(φ → ψ) ⊨
 ⊨
φ → ∃xψ
(72)
∀x(ψ → φ) ⊨
 ⊨
∃xψ → φ
(73)
∃x(ψ → φ) ⊨
 ⊨
∀xψ → φ
(74)
Dem.:
Exercițiu.

Echivalențe și consecințe logice
Demonstrăm (67) ca exemplu. Fie A o L-structură și e : V → A.
A ⊨ (∀x(φ ∧ ψ))[e] ⇐ ⇒ pentru orice a ∈ A, A ⊨ (φ ∧ ψ)[ex7 → a]
 ⇐ ⇒ pentru orice a ∈ A, A ⊨ φ[ex7 → a] și A ⊨ ψ[ex7 → a] ⇐ ⇒ pentru
orice a ∈ A, A ⊨ φ[e] și A ⊨ ψ[ex7 → a] (aplicând Propoziția 2.45)
 ⇐ ⇒ A ⊨ φ[e] și pentru orice a ∈ A, A ⊨ ψ[ex7 → a] ⇐ ⇒ A ⊨ φ[e]
și A ⊨ (∀xψ)[e] ⇐ ⇒ A ⊨ (φ ∧ ∀xψ)[e].

Enunțuri
Definiția 2.48
O formulă φ se numește enunț (sentence) dacă FV (φ) = ∅, adică
φ nu are variabile libere.
Notație: SentL:= mulțimea enunțurilor lui L.
Propoziția 2.49
Fie φ un enunț. Pentru orice interpretări e1, e2 : V → A,
A ⊨ φ[e1] ⇐ ⇒ A ⊨ φ[e2]
Dem.: Este o consecință imediată a Propoziției 2.45 și a faptului
că FV (φ) = ∅.
Definiția 2.50
O L-structură A este un model al lui φ dacă A ⊨ φ[e] pentru o
(orice) evaluare e : V → A. Notație: A ⊨ φ

Enunțuri
Propoziția 2.51
Pentru orice enunțuri φ, ψ,
(i) A ⊨ ¬φ ⇐ ⇒ A ̸ ⊨ φ.
(ii) A ⊨ φ → ψ ⇐ ⇒ A ⊨ φ implică A ⊨ ψ
 ⇐ ⇒ A ̸ ⊨ φ sau A ⊨ ψ.
(iii) A ⊨ φ ∧ ψ ⇐ ⇒ A ⊨ φ și A ⊨ ψ.
(iv) A ⊨ φ ∨ ψ ⇐ ⇒ A ⊨ φ sau A ⊨ ψ.
(v) A ⊨ φ ↔ ψ ⇐ ⇒ A ⊨ φ ddacă A ⊨ ψ.
Propoziția 2.52
Pentru orice n ≥2 și orice enunțuri φ1, . . . , φn,
▶A ⊨ φ1 ∧ . . . ∧ φn ddacă A ⊨ φi pentru orice i ∈ {1, . . . , n}.
▶A ⊨ φ1 ∨ . . . ∨ φn ddacă există i ∈ {1, . . . , n} a.î A ⊨ φi.

Mulțimi de enunțuri
Fie φ un enunț al lui L și Γ o mulțime de enunțuri.
Definiția 2.53
O L-structură A este un model al lui Γ dacă A ⊨ γ pentru orice
γ ∈ Γ.
Notație: A ⊨ Γ
Γ este satisfiabilă ddacă Γ are un model ddacă există o L-structură
A a.î. A ⊨ Γ
Γ ⊨ φ ddacă pentru orice L-structură A,
A ⊨ Γ = ⇒ A ⊨ φ.

Substituția
Fie x o variabilă a lui L și u termen al lui L.
Definiția 2.54
Pentru orice termen t al lui L, definim
tx(u)
:=
expresia obținută din t prin înlocuirea tuturor
aparițiilor lui x cu u.
Propoziția 2.55
Pentru orice termen t al lui L, tx(u) este termen al lui L.

Substituția
▶Vrem să definim analog φx(u) ca fiind expresia obținută din φ
prin înlocuirea tuturor aparițiilor libere ale lui x cu u.
▶De asemenea, vrem ca următoarele proprietăți naturale ale
substituției să fie adevărate:
 ⊨ ∀xφ → φx(u)
și
 ⊨ φx(u) → ∃xφ.
Apar însă probleme.
Fie φ := ∃y¬(x = y) și u := y. Atunci φx(u) = ∃y¬(y = y).
▶Pentru orice L-structură A cu |A| ≥2, avem A ⊨ ∀xφ.
▶φx(u) nu este satisfiabilă.

Substituția
Fie x o variabilă, u un termen și φ o formulă.
Definiția 2.56
Spunem că x este liberă pentru u în φ sau că u este substituibil
pentru x în φ dacă pentru orice variabilă y care apare în u, nici o
subformulă a lui φ de forma ∀yψ nu conține apariții libere ale lui x.
Observație
x este liberă pentru u în φ în oricare din următoarele situații:
▶u nu conține variabile;
▶φ nu conține variabile care apar în u;
▶nici o variabilă din u nu apare legată în φ;
▶x nu apare în φ;
▶φ nu conține apariții libere ale lui x.

Substituția
Fie x o variabilă, u termen și φ o formulă a.î. x este liberă pentru
u în φ.
Definiția 2.57
φx(u)
:=
expresia obținută din φ prin înlocuirea tuturor
aparițiilor libere ale lui x cu u.
Spunem că φx(u) este o substituție liberă.
Propoziția 2.58
φx(u) este formulă a lui L.
Noțiunea de substituție liberă evită problemele menționate anterior
și se comportă cum am aștepta.

Substituția
Propoziția 2.59
Pentru orice termeni u1 și u2 și orice variabilă x,
(i) pentru orice termen t,
 ⊨ u1 = u2 → tx(u1) = tx(u2).
(ii) pentru orice formulă φ a.î. x este liberă pentru u1 și u2 în φ,
 ⊨ u1 = u2 → (φx(u1) ↔ φx(u2)).
Propoziția 2.60
Fie φ o formulă și x o variabilă.
(i) Pentru orice termen u substituibil pentru x în φ,
 ⊨ ∀xφ → φx(u),
 ⊨ φx(u) → ∃xφ.
(ii) ⊨ ∀xφ → φ,
 ⊨ φ → ∃xφ.
(iii) Pentru orice simbol de constantă c,
 ⊨ ∀xφ → φx(c),
 ⊨ φx(c) → ∃xφ.

Substituția
În general, dacă x și y sunt variabile, φ și φx(y) nu sunt logic
echivalente: fie Lar, N și e : V → N a.î.
e(x) = 3, e(y) = 5, e(z) = 4. Atunci
▶N ⊨ (x ˙<z)[e], deoarece e(x) = 3 < 4 = e(z).
▶Fie φ := (x ˙<z)x(y) = y ˙<z. Avem că N ̸ ⊨ φ[e], deoarece
e(y) = 5 > 4 = e(z).

Substituția
Totuși, variabilele legate pot fi substituite, cu condiția să se evite
conflicte.
Propoziția 2.61
Pentru orice formulă φ, variabile distincte x și y astfel încât y nu
apare în φ,
∃xφ ⊨
 ⊨
∃yφx(y)
și
∀xφ ⊨
 ⊨
∀yφx(y).
Folosim Propoziția 2.61 astfel: dacă φx(u) nu este substituție
liberă (adică x nu este liberă pentru u în φ), atunci înlocuim φ cu
o formulă φ′ logic echivalentă a.î. φ′
x(u) este substituție liberă.

Substituția
Definiția 2.62
Pentru orice formulă φ și orice variabile y1, . . . , yk, varianta
y1, . . . , yk-liberă φ′ a lui φ este definită recursiv astfel:
▶dacă φ este formulă atomică, atunci φ′ este φ;
▶dacă φ = ¬ψ, atunci φ′ este ¬ψ′;
▶dacă φ = ψ → χ, atunci φ′ este ψ′ → χ′;
▶dacă φ = ∀zψ, atunci
φ′ este
(
∀wψ′
z(w)
dacă z ∈ {y1, . . . , yk}
∀zψ′
altfel,
unde w este prima variabilă din șirul v0, v1, . . . , care nu apare
în ψ′ și nu este printre y1, . . . , yk.

Substituția
Definiția 2.63
φ′ este variantă a lui φ dacă este varianta y1, . . . , yk-liberă a lui φ
pentru anumite variabile y1, . . . , yk.
Propoziția 2.64
(i) Pentru orice formulă φ, dacă φ′ este o variantă a lui φ, atunci
φ ⊨
 ⊨
φ′.
(ii) Pentru orice formulă φ și orice termen t, dacă variabilele lui t
se află printre y1, . . . , yk și φ′ este varianta y1, . . . , yk-liberă a
lui φ, atunci φ′
x(t) este o substituție liberă.

Forma normală prenex
Definiția 2.65
O formulă care nu conține cuantificatori se numește liberă de
cuantificatori (”quantifier-free”).
Definiția 2.66
O formulă φ este în formă normală prenex dacă
φ = Q1x1Q2x2 . . . Qnxn ψ,
unde n ∈ N, Q1, . . . , Qn ∈ {∀, ∃}, x1, . . . , xn sunt variabile și ψ
este formulă liberă de cuantificatori. Formula ψ se numește
matricea lui φ și Q1x1Q2x2 . . . Qnxn este prefixul lui φ.

Forma normală prenex
Exemple de formule în formă normală prenex:
▶Formulele libere de cuantificatori
▶Formulele universale: φ = ∀x1∀x2 . . . ∀xn ψ, unde n ∈ N și ψ
este liberă de cuantificatori
▶Formulele existențiale: φ = ∃x1∃x2 . . . ∃xn ψ, unde n ∈ N și ψ
este liberă de cuantificatori
Teorema 2.67 (Teorema de formă normală prenex)
Pentru orice formulă φ există o formulă φ∗în formă normală
prenex a.î. φ ⊨
 ⊨
φ∗și FV (φ) = FV (φ∗).
Dem.:
Exercițiu suplimentar.

Forma normală prenex
Fie L un limbaj de ordinul întâi care conține
▶două simboluri de relații unare R, S și două simboluri de
relații binare P, Q;
▶un simbol de funcție unară f și un simbol de funcție binară g;
▶două simboluri de constante c, d.
Fie x, y, z variabile distincte.

Forma normală prenex
Exemplul 2.68
Să se găsească o formă normală prenex pentru
φ := ∃y(g(y, z) = c) ∧ ¬∃x(f (x) = d)
Dem.: Avem
φ
 ⊨
 ⊨
∃y(g(y, z) = c) ∧ ∀x¬(f (x) = d)
aplicăm (51)
 ⊨
 ⊨
∃y
 g(y, z) = c ∧ ∀x¬(f (x) = d)

aplicăm (69)
 ⊨
 ⊨
∃y∀x
 g(y, z) = c ∧ ¬(f (x) = d)

aplicăm (67)
Prin urmare,
φ∗= ∃y∀x
 g(y, z) = c ∧ ¬(f (x) = d)

este o formă normală prenex pentru φ.

Forma normală prenex
Exemplul 2.69
Să se găsească o formă normală prenex pentru
φ := ¬∀y(S(y) → ∃zR(z)) ∧ ∀x(∀yP(x, y) → f (x) = d).
Dem.: Avem că
φ
 ⊨
 ⊨
∃y¬(S(y) → ∃zR(z)) ∧ ∀x(∀yP(x, y) → f (x) = d) aplicăm (52)
 ⊨
 ⊨
∃y¬∃z(S(y) → R(z)) ∧ ∀x(∀yP(x, y) → f (x) = d) aplicăm (72)
 ⊨
 ⊨
∃y¬∃z(S(y) → R(z)) ∧ ∀x∃y(P(x, y) → f (x) = d) aplicăm (74)
 ⊨
 ⊨
∃y∀z¬(S(y) → R(z)) ∧ ∀x∃y(P(x, y) → f (x) = d) aplicăm (51)
 ⊨
 ⊨
∃y

∀z¬(S(y) → R(z)) ∧ ∀x∃y(P(x, y) → f (x) = d)

aplicăm (69)
 ⊨
 ⊨
∃y∀z

¬(S(y) → R(z)) ∧ ∀x∃y(P(x, y) → f (x) = d)

aplicăm (67)

Forma normală prenex
Exemplul 2.70
Să se găsească o formă normală prenex pentru
φ := ¬∀y(S(y) → ∃zR(z)) ∧ ∀x(∀yP(x, y) → f (x) = d).
Dem.: (continuare)
φ
 ⊨
 ⊨
∃y∀z

¬(S(y) → R(z)) ∧ ∀x∃y(P(x, y) → f (x) = d)

 ⊨
 ⊨
∃y∀z∀x

¬(S(y) → R(z)) ∧ ∃y(P(x, y) → f (x) = d)

aplicăm (67)
 ⊨
 ⊨
∃y∀z∀x

¬(S(y) → R(z)) ∧ ∃v(P(x, v) → f (x) = d)

aplicăm Propoziția 2.61, unde v este o variabilă nouă
 ⊨
 ⊨
∃y∀z∀x∃v

¬(S(y) → R(z)) ∧ (P(x, v) → f (x) = d)

aplicăm (69)
Deci, φ∗= ∃y∀z∀x∃v
 ¬(S(y) → R(z)) ∧ (P(x, v) → f (x) = d)

este o formă normală prenex pentru φ.

Forma normală Skolem
Skolemizarea este o procedură prin care se elimină cuantificatorii
existențiali din enunțuri de ordinul întâi în formă normală prenex,
prin introducerea de noi simboluri de funcții/constante, numite
simboluri de funcții/constante Skolem.
Observație
Orice enunț liber de cuantificatori este universal.
Fie L un limbaj de ordinul întâi și φ un enunț al lui L care este în
formă normală prenex:
φ = Q1x1Q2x2 . . . Qnxn θ,
unde n ∈ N, Q1, . . . , Qn ∈ {∀, ∃}, x1, . . . , xn sunt variabile distincte
două câte două și θ este formulă liberă de cuantificatori.

Forma normală Skolem
Asociem lui φ un enunț universal φSk într-un limbaj extins LSk(φ):
Dacă φ este universal, atunci φSk = φ și LSk(φ) = L.
Altfel, φ are una din formele:
▶φ = ∃x ψ. Introducem un nou simbol de constantă c și
considerăm φ1 = ψx(c), L1 = L ∪{c}.
▶φ = ∀x1 . . . ∀xk∃x ψ (k ≥1). Introducem un nou simbol de
funcție f de aritate k și considerăm
φ1 = ∀x1 . . . ∀xk ψx(fx1 . . . xk), L1 = L ∪{f }.
În ambele cazuri, φ1 are cu un cuantificator existențial mai puțin
decât φ.
Dacă φ1 este enunț universal, atunci φSk = φ1. Dacă φ1 nu este
enunț universal, atunci formăm φ2, φ3, . . ., până ajungem la un
enunț universal și acesta este φSk.
φSk este o formă normală Skolem a lui φ.

Forma normală Skolem
Exemple
▶Fie θ o formulă liberă de cuantificatori a.î. FV (θ) = {x} și
φ = ∃x θ. Atunci φ1 = θx(c), unde c este un nou simbol de
constantă. Deoarece φ1 este un enunț liber de cuantificatori,
rezultă că φSk = φ1 = θx(c).
▶Fie R un simbol de relație de aritate 3 și
φ = ∃x∀y∀z R(x, y, z). Atunci
φ1 = ∀y∀z (R(x, y, z))x(c) = ∀y∀z R(c, y, z),
unde c este un nou simbol de constantă. Deoarece φ1 este un
enunț universal, rezultă că φSk = φ1 = ∀y∀z R(c, y, z).
▶Fie P un simbol de relație de aritate 2 și φ = ∀y∃z P(y, z).
Atunci φ1 = ∀y (P(y, z))z(f (y)) = ∀y P(y, f (y)), unde f este
un simbol nou de funcție unară. Deoarece φ1 este un enunț
universal, rezultă că φSk = φ1 = ∀y P(y, f (y)).

Forma normală Skolem
Exemplu
Fie L un limbaj care conține un simbol de relație binară R și un
simbol de funcție unară f . Fie
φ := ∀y∃z∀u∃v (R(y, z) ∧ f (u) = v).
φ1
=
∀y∀u∃v (R(y, z) ∧ f (u) = v)z(g(y))
=
∀y∀u∃v (R(y, g(y)) ∧ f (u) = v),
unde g este un nou simbol de funcție unară
φ2
=
∀y∀u (R(y, g(y)) ∧ f (u) = v)v(h(y, u))
=
∀y∀u (R(y, g(y)) ∧ f (u) = h(y, u)),
unde h este un nou simbol de funcție binară.
Deoarece φ2 este un enunț universal, rezultă că
φSk = φ2 = ∀y∀u (R(y, g(y)) ∧ f (u) = h(y, u)).

Forma normală Skolem
Teorema 2.71 (Teorema de formă normală Skolem)
Fie φ un enunț în formă normală prenex și φSk o formă normală
Skolem a sa.
(i) ⊨ φSk → φ, deci φSk ⊨ φ în LSk(φ).
(ii) φ este satisfiabilă ddacă φSk este satisfiabilă.
Observație
În general, φ și φsk nu sunt logic echivalente ca enunțuri în LSk(φ).

Teorii
Notație: Pentru orice mulțime de enunțuri Γ, notăm
Mod(Γ):= clasa modelelor lui Γ.
Notăm Mod(φ1, . . . , φn) în loc de Mod({φ1, . . . , φn}).
Lema 2.72
Pentru orice mulțimi de enunțuri Γ, ∆și orice enunț ψ,
(i) Γ ⊨ ψ ⇐ ⇒ Mod(Γ) ⊆Mod(ψ).
(ii) Γ ⊆∆= ⇒ Mod(∆) ⊆Mod(Γ).
(iii) Γ este satisfiabilă ⇐ ⇒ Mod(Γ) ̸= ∅.
Dem.: Exercițiu ușor.

Teorii
Definiția 2.73
O L-teorie este o mulțime T de enunțuri ale lui L care este închisă
la consecința semantică, adică:
pentru orice enunț φ,
T ⊨ φ = ⇒ φ ∈ T.
Definiția 2.74
Pentru orice mulțime de enunțuri Γ, teoria generată de Γ este
mulțimea
Th(Γ)
:=
{φ | φ este enunț și Γ ⊨ φ}
=
{φ | φ este enunț și Mod(Γ) ⊆Mod(φ)}.

Teorii
Propoziția 2.75
Fie Γ o mulțime de enunțuri.
(i) Mod(Γ) = Mod(Th(Γ)).
(ii) Th(Γ) este cea mai mică teorie T a.î. Γ ⊆T.
Dem.:
Exercițiu.
▶O teorie prezentată ca Th(Γ) se numește teorie axiomatică
sau teorie prezentată axiomatic. Γ se numește mulțime de
axiome pentru Th(Γ).
▶Orice teorie poate fi prezentată axiomatic, dar suntem
interesați de mulțimi de axiome care satisfac anumite condiții.

Teorii
Definiția 2.76
O teorie T este finit axiomatizabilă dacă T = Th(Γ) pentru o
mulțime de enunțuri finită Γ.
Definiția 2.77
O clasă K de L-structuri este axiomatizabilă dacă K = Mod(Γ)
pentru o mulțime de enunțuri Γ. Spunem și că Γ axiomatizează K.
Definiția 2.78
O clasă K de L-structuri este finit axiomatizabilă dacă
K = Mod(Γ) pentru o mulțime finită de enunțuri Γ.

Exemple - Teoria egalității
Pentru orice n ≥2, notăm următorul enunț cu ∃≥n:
∃x1 . . . ∃xn
 ¬(x1 = x2) ∧ ¬(x1 = x3) ∧ . . . ∧ ¬(xn−1 = xn)

,
pe care îl scriem mai compact astfel:
∃≥n = ∃x1 . . . ∃xn
V
1≤i<j≤n ¬(xi = xj)

.
Propoziția 2.79
Pentru orice L-structură A și orice n ≥2,
A ⊨ ∃≥n ⇐ ⇒ A are cel puțin n elemente.
Dem.: Exercițiu ușor.
Pentru uniformitate, notăm ∃≥1 := ∃x(x = x).

Exemple - Teoria egalității
Notații
Fie n ≥1.
▶∃≤n := ¬∃≥n+1
▶∃=n := ∃≤n ∧ ∃≥n
Propoziția 2.80
Pentru orice L-structură A și orice n ≥1,
A ⊨ ∃≤n
 ⇐ ⇒
A are cel mult n elemente
A ⊨ ∃=n
 ⇐ ⇒
A are exact n elemente.
Dem.: Exercițiu ușor.
Propoziția 2.81
Fie T := Th({∃≥n | n ≥1}). Atunci pentru orice L-structură A,
A ⊨ T ⇐ ⇒ A ⊨ {∃≥n | n ≥1} ⇐ ⇒ A este mulțime infinită.
Dem.: Exercițiu ușor.

Exemple - Teoria grafurilor
Un graf este o pereche G = (V , E) de mulțimi a.î. E este o
mulțime de submulțimi cu 2 elemente ale lui V . Elementele lui V
se numesc vârfuri, iar elementele lui E se numesc muchii.
▶LGraf = ( ˙E, ∅, ∅) = ( ˙E)
▶LGraf -structurile sunt A = (A, E), unde E este relație binară.
Fie Γ := {(IREFL), (SIM)}, unde
(IREFL)
:=
∀x¬˙E(x, x)
(SIM)
:=
∀x∀y( ˙E(x, y) → ˙E(y, x)).
Definiție
Teoria grafurilor este T := Th(Γ).
▶T este finit axiomatizabilă.
▶modelele lui T sunt grafurile.
▶Γ axiomatizează clasa grafurilor. Prin urmare, clasa grafurilor
este finit axiomatizabilă.

Exemple - Teoria ordinii parțiale
▶L ˙≤= ( ˙≤, ∅, ∅) = ( ˙≤)
▶L ˙≤-structurile sunt A = (A, ≤), unde ≤este relație binară.
Fie Γ := {(REFL), (ANTISIM), (TRANZ)}, unde
(REFL)
:=
∀x(x ˙≤x)
(ANTISIM)
:=
∀x∀y(x ˙≤y ∧ y ˙≤x → x = y)
(TRANZ)
:=
∀x∀y∀z(x ˙≤y ∧ y ˙≤z → x ˙≤z)
Definiție
Teoria ordinii parțiale este T := Th(Γ).
▶T este finit axiomatizabilă.
▶modelele lui T sunt mulțimile parțial ordonate.
▶Γ axiomatizează clasa mulțimilor parțial ordonate. Prin
urmare, clasa mulțimilor parțial ordonate este finit
axiomatizabilă.

Exemple - Teoria ordinii totale
Fie Γ := {(ANTISIM), (TRANZ), (TOTAL)}, unde
(TOTAL)
:=
∀x∀y(x ˙≤y ∨ y ˙≤x)
Definiție
Teoria ordinii totale este T := Th(Γ).
▶T este finit axiomatizabilă.
▶modelele lui T sunt mulțimile total ordonate.
▶Γ axiomatizează clasa mulțimilor total ordonate. Prin urmare,
clasa mulțimilor total ordonate este finit axiomatizabilă.

Exemple - Teoria ordinii stricte
▶L ˙< = ( ˙<, ∅, ∅) = ( ˙<)
▶L ˙<-structurile sunt A = (A, <), unde < este relație binară.
Fie Γ := {(IREFL), (TRANZ)}, unde
(IREFL)
:=
∀x¬(x ˙<x)
(TRANZ)
:=
∀x∀y∀z(x ˙<y ∧ y ˙<z → x ˙<z)
Definiție
Teoria ordinii stricte este T := Th(Γ).
▶T este finit axiomatizabilă.
▶modelele lui T sunt mulțimile strict ordonate.
▶Γ axiomatizează clasa mulțimilor strict ordonate. Prin urmare,
clasa mulțimilor strict ordonate este finit axiomatizabilă.

Exemple - Teoria ordinii dense
Fie Γ := {(IREFL), (TRANZ), (TOTAL), (DENS)}, unde
(TOTAL)
:=
∀x∀y(x = y ∨ x ˙<y ∨ y ˙<x)
(DENS)
:=
∀x∀y
 x ˙<y → ∃z(x ˙<z ∧ z ˙<y)

.
Definiție
Teoria ordinii dense este T := Th(Γ).
▶T este finit axiomatizabilă.
▶modelele lui T sunt mulțimile dens ordonate.
▶Γ axiomatizează clasa mulțimilor dens ordonate. Prin urmare,
clasa mulțimilor dens ordonate este finit axiomatizabilă.

Exemple - Teoria relațiilor de echivalență
▶L ˙ ≡ = ( ˙ ≡ , ∅, ∅) = ( ˙ ≡ )
▶L ˙ ≡ -structurile sunt A = (A, ≡ ), unde ≡ este relație binară.
Fie Γ := {(REFL), (SIM), (TRANZ)}, unde
(REFL)
:=
∀x(x ˙ ≡ x)
(SIM)
:=
∀x∀y(x ˙ ≡ y → y ˙ ≡ x)
(TRANZ)
:=
∀x∀y∀z(x ˙ ≡ y ∧ y ˙ ≡ z → x ˙ ≡ z)
Definiție
Teoria relațiilor de echivalență este T := Th(Γ).
▶T este finit axiomatizabilă.
▶Fie K clasa structurilor (A, ≡ ), unde ≡ este relație de
echivalență pe A. Avem că K = Mod(Γ), așadar Γ
axiomatizează K. Prin urmare, K este finit axiomatizabilă.

Exemple - Teoria relațiilor de echivalență
• Dacă adăugăm axioma:
∀x∃y
 ¬(x = y) ∧ x ˙ ≡ y ∧ ∀z(z ˙ ≡ x → (z = x ∨ z = y))

,
obținem teoria relațiilor de echivalență cu proprietatea că orice
clasă de echivalență are exact două elemente.

Teorema de compacitate
Teorema 2.82 (Teorema de compacitate)
O mulțime de enunțuri Γ este satisfiabilă dacă și numai dacă orice
submulțime finită a sa este satisfiabilă.
▶unul din rezultatele centrale ale logicii de ordinul întâi

Teorema de compacitate - aplicații
Fie L un limbaj de ordinul întâi.
Propoziția 2.83
Clasa L-structurilor finite nu este axiomatizabilă, adică nu există o
mulțime de enunțuri Γ astfel încât
(*)
pentru orice L-structură A,
A ⊨ Γ ⇐ ⇒ A este finită.
Dem.: Presupunem prin reducere la absurd că există Γ ⊆SenL
a.î. (*) are loc. Fie
∆:= Γ ∪{∃≥n | n ≥1}.
Demonstrăm că ∆este satisfiabilă folosind Teorema de
compacitate. Fie ∆0 o submulțime finită a lui ∆. Atunci
∆0 ⊆Γ ∪{∃≥n1, . . . , ∃≥nk}
pentru un k ∈ N.
Fie A o L-structură finită a.î. |A| ≥max{n1, . . . , nk}. Atunci
A ⊨ ∃≥ni pentru orice i = 1, . . . , k și A ⊨ Γ deoarece A este finită.

Teorema de compacitate - aplicații
Prin urmare, A ⊨ Γ ∪{∃≥n1, . . . , ∃≥nk}, de unde rezultă că
A ⊨ ∆0. Așadar, ∆0 este satisfiabilă.
Aplicând Teorema de compacitate, rezultă că
∆= Γ ∪{∃≥n | n ≥1}.
are un model B.
Deoarece B ⊨ Γ, B este finită.
Deoarece B ⊨ {∃≥n | n ≥1}, rezultă că B este infinită.
Am obținut o contradicție.
Corolar 2.84
Clasa mulțimilor nevide finite nu este axiomatizabilă în L=.

Teorema de compacitate - aplicații
Propoziția 2.85
Clasa L-structurilor infinite este axiomatizabilă, dar nu este finit
axiomatizabilă.
Dem.: Notăm cu KInf clasa L-structurilor infinite.
Conform Propoziției 2.81, pentru orice L-structură A,
A ∈ KInf
 ⇐ ⇒ A este infinită ⇐ ⇒ A ⊨ {∃≥n | n ≥1}.
Prin urmare,
KInf = Mod({∃≥n | n ≥1})
deci e axiomatizabilă.

Teorema de compacitate - aplicații
Presupunem că KInf este finit axiomatizabilă, deci există
Γ := {φ1, . . . , φn} ⊆SenL a.î. KInf = Mod(Γ).
Fie φ := φ1 ∧ . . . ∧ φn. Atunci KInf = Mod(φ).
Rezultă că pentru orice L-structură A,
A este finită ⇐ ⇒ A / ∈ KInf
 ⇐ ⇒ A ̸ ⊨ φ ⇐ ⇒ A ⊨ ¬φ.
Așadar, clasa L-structurilor finite este axiomatizabilă, ceea ce
contrazice Propoziția 2.83.
.
Corolar 2.86
Clasa mulțimilor infinite nu este finit axiomatizabilă în L=.

Teorema de compacitate - aplicații
Propoziția 2.87
Fie Γ o mulțime de enunțuri ale lui L cu proprietatea
(*)
pentru orice m ∈ N, Γ are un model finit de cardinal ≥m.
Atunci Γ are un model infinit.
Dem.: Fie
∆:= Γ ∪{∃≥n | n ≥1}.
Demonstrăm că ∆este satisfiabilă folosind Teorema de
compacitate. Fie ∆0 o submulțime finită a lui ∆. Atunci
∆0 ⊆Γ ∪{∃≥n1, . . . , ∃≥nk} pentru un k ∈ N.
Fie m := max{n1, . . . , nk}. Conform (*), Γ are un model finit A
a.î. |A| ≥m. Atunci A ⊨ ∃≥ni pentru orice i = 1, . . . , k, deci
A ⊨ ∆0.
Aplicând Teorema de compacitate, rezultă că ∆are un model B.
Prin urmare, B este un model infinit al lui Γ.

Teorema de compacitate - aplicații
Propoziția 2.88
Dacă un enunț φ este adevărat în orice L-structură infinită, atunci
există m ∈ N cu proprietatea că φ este adevărat în orice
L-structură finită de cardinal ≥m.
Dem.: Presupunem că nu e adevărat. Fie Γ := {¬φ}. Atunci
pentru orice m ∈ N, Γ are un model finit de cardinal ≥m.
Aplicând Propoziția 2.87, rezultă că Γ are un model infinit A. Prin
urmare, A ̸ ⊨ φ, ceea ce contrazice ipoteza.

Schimbarea limbajelor
Definiția 2.89
Fie L = (RL, FL, CL; ariL) și L+ = (RL+, FL+, CL+; ariL+) două
limbaje. Spunem că L+ este extensie a lui L sau că L este
sublimbaj al lui L+ dacă
RL ⊆RL+,
FL ⊆FL+,
CL ⊆CL+
și ariL este restricția lui ariL+ la RL ∪FL.
Notație: L ⊆L+
Definiția 2.90
Spunem că L+ este o extensie prin constante a lui L dacă
RL = RL+,
FL = FL+,
CL ⊆CL+.
Exemple
• L= ⊆L pentru orice limbaj L
• L ˙< = ( ˙<) ⊆( ˙<, ˙+, ˙×, ˙S) ⊆Lar = ( ˙<, ˙+, ˙×, ˙S, ˙0)

Schimbarea limbajelor
Dacă L ⊆L+, atunci orice termen (formulă) din L este termen
(formulă) în L+.
Definiția 2.91
Fie L ⊆L+, A o L-structură și A+ o L+-structură.
Spunem că A este L-redusa lui A+ sau că A+ este L+-extensia lui
A dacă
▶|A| = |A+|;
▶pentru orice R ∈ RL, RA = RA+;
▶pentru orice f ∈ FL, f A = f A+;
▶pentru orice c ∈ CL, cA = cA+.
Notație: A = A+ ↾L
Exemplu
(N, <, +, ·, S, 0) are redusele (N, +, ·), (N, S, 0), (N, <).

Schimbarea limbajelor
Fie L ⊆L+, A o L-structură, A = |A| și A+ o L+-extensie a lui
A.
Propoziția 2.92
Pentru orice evaluare e : V → A, termen t al lui L și formulă φ a
lui L,
tA(e) = tA+(e)
și
A ⊨ φ[e] ⇐ ⇒ A+ ⊨ φ[e].
Corolar 2.93
Pentru orice enunț φ al lui L, A ⊨ φ ⇐ ⇒ A+ ⊨ φ.
Propoziția 2.94
Pentru orice mulțime de enunțuri Γ a lui L,
(i) A ⊨ Γ ⇐ ⇒ A+ ⊨ Γ.
(ii) ThL(Γ) = SenL ∩ThL+(Γ).

Modele non-standard ale aritmeticii
Considerăm limbajul L = ( ˙+, ˙×, ˙S, ˙0), unde ˙+, ˙× sunt simboluri de
operații binare, ˙S este simbol de operație unară și ˙0 este simbol de
constantă.
Pentru orice n ∈ N, definim prin inducție L-termenul ∆(n) astfel:
∆(0) = ˙0,
∆(n + 1) = ˙S∆(n).
Fie L-structura N = (N, +, ·, S, 0). Atunci ∆(n)N = n pentru
orice n ∈ N. Prin urmare, N = {∆(n)N | n ∈ N}.
Definiția 2.95
O L-structură A se numește non-standard dacă există a ∈ A a.î.
a ̸= ∆(n)A pentru orice n ∈ N. Un astfel de element a se numește
element non-standard.

Modele nonstandard ale aritmeticii
Teoria lui N se definește astfel:
Th(N) := {φ ∈ SenL | N ⊨ φ}.
Se poate demonstra ușor că Th(N) este o teorie.
Teorema 2.96
Există un model non-standard al teoriei Th(N).
Dem.: Fie c un simbol de constantă nou, L+ = L ∪{c} și
Γ = Th(N) ∪{¬(∆(n) = c) | n ∈ N} ⊆SenL+.
Demonstrăm că Γ este satisfiabilă folosind Teorema de
compacitate. Fie Γ0 o submulțime finită a lui Γ,
Γ0 ⊆Th(N) ∪{¬(∆(n1) = c), . . . , ¬(∆(nk) = c)}.

Modele nonstandard ale aritmeticii
Fie n0 > max{n1, . . . , nk}. Considerăm extensia N + a lui N la L+
definită astfel: cN + := n0. Atunci N + ⊨ Γ0.
Aplicând Teorema de compacitate, rezultă că Γ are un model
A+ = (A, +, ×, S, 0, cA+).
Prin urmare,
A+ ⊨ Th(N) și, pentru orice n ∈ N, cA+ ̸= ∆(n)A+.
Fie L-structura
A = (A, +, ×, S, 0),
a := cA+ ∈ A.
Deoarece A+ ⊨ Th(N) și Th(N) ⊆SenL, avem că A ⊨ Th(N).
Cum ∆(n)A+ = ∆(n)A, avem că a ̸= ∆(n)A pentru orice n ∈ N.
Rezultă că a este element non-standard al lui A.
Deci, A este model non-standard al teoriei Th(N).

Aplicație a Teoremei de compacitate - mulțimi bine ordonate
Definiția 2.97
Fie A o mulțime nevidă. O relație de bună ordonare pe A este o
relație de ordine totală < pe A cu proprietatea că orice submulțime
nevidă a lui A are minim.
Spunem că (A, <) este mulțime bine ordonată.
Exemple
(N, <) este bine ordonată, dar (Z, <) nu este bine ordonată.

Aplicație a Teoremei de compacitate - mulțimi bine ordonate
Propoziția 2.98
Clasa mulțimilor bine ordonate nu este axiomatizabilă în L ˙<.
Dem.: Fie K clasa L ˙<-structurilor A = (A, <) a.î. (A, <) este
bine ordonată. Presupunem prin reducere la absurd că K este
axiomatizabilă, deci că
există Γ o mulțime de enunțuri ale lui L ˙< a.î. K = Mod(Γ).
Fie L+ extensia lui L ˙< obținută prin adăugarea simbolurilor de
constantă cn, n ∈ N. Fie
∆:= Γ ∪{cn+1 ˙<cn | n ∈ N} ⊆SenL+.
Demonstrăm că ∆este satisfiabilă folosind Teorema de
compacitate. Fie ∆0 o submulțime finită a lui ∆. Atunci
∆0
⊆
Γ ∪{cn+1 ˙<cn | n ∈ I}, unde I ⊆N este finită
⊆
Γ ∪{cn+1 ˙<cn | n = 0, . . . , M} pentru un M ∈ N.

Aplicație a Teoremei de compacitate - mulțimi bine ordonate
Fie (A, <) o mulțime infinită bine ordonată. Definim
aM+1 := min A,
aM := min A \ {aM+1},
aM−1 := min A \ {aM+1, aM},
...
a0 := min A \ {aM+1, aM, . . . , a1}.
Atunci aM+1 < aM < . . . < a0.
Fie A+ extensia lui A = (A, <) la L+ obținută astfel:
cA+
= a0, . . . , cA+
M+1 = aM+1,
cA+
n
arbitrar pentru n > M + 1.
Atunci A+ ⊨ ∆0.

Aplicație a Teoremei de compacitate - mulțimi bine ordonate
Aplicând Teorema de compacitate, rezultă că
∆= Γ ∪{cn+1 ˙<cn | n ∈ N}
are un model
B+ = (B, <, b0, b1, . . . , bn, . . .),
deci cB+
n
= bn pentru orice n ∈ N.
Fie L ˙<-structura
B = (B, <).
Deoarece B+ ⊨ Γ și Γ ⊆SenL ˙<, avem că B ⊨ Γ. Prin urmare,
(B, <) este bine ordonată.
Deoarece B+ ⊨ {cn+1 ˙<cn | n ∈ N} rezultă că bn+1 < bn pentru
orice n ∈ N. Prin urmare,
S := {bn | n ∈ N}
nu are minim.
Dar S este o submulțime nevidă a lui B. Am obținut o
contradicție.

Sintaxa
Definiția 2.99
Mulțimea AxmL ⊆FormL a axiomelor (logice) ale lui L constă din:
(i) toate tautologiile.
(ii) formulele de forma
t = t,
s = t → t = s,
s = t ∧ t = u → s = u,
pentru orice termeni s, t, u.
(iii) formulele de forma
t1 = u1 ∧ . . . ∧ tm = um
 →
ft1 . . . tm = fu1 . . . um,
t1 = u1 ∧ . . . ∧ tm = um
 →
(Rt1 . . . tm ↔ Ru1 . . . um),
pentru orice m ≥1, f ∈ Fm, R ∈ Rm și orice termeni ti, ui
(i = 1, . . . , m).
(iv) formulele de forma
φx(t) → ∃xφ,
unde φx(t) este o substituție liberă (∃-axiomele).

Sintaxa
Definiția 2.100
Regulile de deducție (sau inferență) sunt următoarele: pentru orice
formule φ, ψ,
(i) din φ și φ → ψ se inferă ψ (modus ponens sau (MP)):
φ, φ → ψ
ψ
(ii) dacă x / ∈ FV (ψ), atunci din φ → ψ se inferă ∃xφ → ψ
(∃-introducerea):
φ → ψ
∃xφ → ψ
dacă x / ∈ FV (ψ).

Sintaxa
Fie Γ o mulțime de formule ale lui L.
Definiția 2.101
Γ-teoremele lui L sunt formulele definite astfel:
(Γ0) Orice axiomă logică este Γ-teoremă.
(Γ1) Orice formulă din Γ este Γ-teoremă.
(Γ2) Dacă φ și φ → ψ sunt Γ-teoreme, atunci ψ este Γ-teoremă.
(Γ3) Dacă φ → ψ este Γ-teoremă și x / ∈ FV (ψ), atunci ∃xφ → ψ
este Γ-teoremă.
(Γ4) Numai formulele obținute aplicând regulile (Γ0) (Γ1), (Γ2) și
(Γ3) sunt Γ-teoreme.
Dacă φ este Γ-teoremă, atunci spunem și că φ este dedusă din
ipotezele Γ.

Sintaxa
Notații
Γ ⊢ L φ := φ este Γ-teoremă
 ⊢ L φ := ∅ ⊢ L φ
Definiția 2.102
O formulă φ se numește teoremă (logică) a lui L dacă ⊢ L φ.
Reformulând condițiile din definiția Γ-teoremelor folosind notația
 ⊢ , obținem
Pentru orice mulțime de formule Γ și orice formule φ, ψ, au loc
următoarele:
(i) Dacă φ este axiomă, atunci Γ ⊢ L φ;
(ii) Dacă φ ∈ Γ, atunci Γ ⊢ L φ;
(iii) Dacă Γ ⊢ L φ și Γ ⊢ L φ → ψ, atunci Γ ⊢ L ψ.
(iv) Dacă Γ ⊢ L φ → ψ și x / ∈ FV (ψ), atunci Γ ⊢ L ∃xφ → ψ.

Sintaxa
Definiția 2.103
O Γ-demonstrație (demonstrație din ipotezele Γ) a lui L este o
secvență de formule θ1, . . ., θn astfel încât pentru fiecare
i ∈ {1, . . . , n}, una din următoarele condiții este satisfăcută:
(i) θi este axiomă;
(ii) θi ∈ Γ;
(iii) există k, j < i astfel încât θk = θj → θi;
(iv) există j < i astfel încât
θj = φ → ψ și θi = ∃xφ → ψ, unde x / ∈ FV (ψ).
O ∅-demonstrație se va numi simplu demonstrație.

Sintaxa
Definiția 2.104
Fie φ o formulă. O Γ-demonstrație a lui φ sau demonstrație a lui φ
din ipotezele Γ este o Γ-demonstrație θ1, . . ., θn astfel încât
θn = φ.
Propoziția 2.105
Fie Γ o mulțime de formule. Pentru orice formulă φ,
Γ ⊢ L φ ddacă există o Γ-demonstrație a lui φ.

Sintaxa
Fie Γ o mulțime de formule.
Teorema 2.106 (Teorema Tautologiei (Post))
Fie ψ, φ1, . . . , φn astfel încât
(i) ψ este consecință tautologică a mulțimii {φ1, . . . , φn}.
(ii) Γ ⊢ L φ1, Γ ⊢ L φ2, . . . , Γ ⊢ L φn.
Atunci Γ ⊢ L ψ.
Teorema 2.107 (Teorema Deducției)
Fie ψ o formulă și φ un enunț. Atunci
Γ ∪{φ} ⊢ L ψ
ddacă
Γ ⊢ L φ → ψ.
Propoziția 2.108
Pentru orice formulă φ și orice variabilă x,
Γ ⊢ φ
 ⇐ ⇒
Γ ⊢ ∀xφ.

Sintaxa
Definiția 2.109
Fie φ o formula cu FV (φ) = {x1, . . . , xn}. Închiderea universală a
lui φ este enunțul
∀φ := ∀x1 . . . ∀xnφ.
Notații 2.110
∀Γ := {∀ψ | ψ ∈ Γ}.
Propoziția 2.111
Pentru orice formulă φ,
Γ ⊢ φ
 ⇐ ⇒
Γ ⊢ ∀φ
 ⇐ ⇒
∀Γ ⊢ φ
 ⇐ ⇒
∀Γ ⊢ ∀φ.

Mulțimi consistente
Definiția 2.112
Fie Γ o mulțime de formule. Spunem că
(i) Γ este consistentă dacă există o formulă φ astfel încât Γ ̸ ⊢ L φ.
(ii) Γ este inconsistentă dacă nu este consistentă, adică Γ ⊢ L φ
pentru orice formulă φ.
Propoziția 2.113
Pentru orice mulțime de formule Γ, următoarele afirmații sunt
echivalente:
(i) Γ este inconsistentă.
(ii) Pentru orice formulă ψ, Γ ⊢ ψ și Γ ⊢ ¬ψ.
(iii) Există o formulă ψ astfel încât Γ ⊢ ψ și Γ ⊢ ¬ψ.

Teorema de completitudine
Teorema de completitudine - prima versiune
Fie Γ o mulțime de enunțuri.
Γ este consistentă
 ⇐ ⇒
Γ este satisfiabilă.
Teorema de completitudine - a doua versiune
Pentru orice mulțime de enunțuri Γ și orice enunț φ,
Γ ⊢ L φ
 ⇐ ⇒
Γ ⊨ L φ.
▶Teorema de completitudine a fost demonstrată de Godel în
1929 în teza sa de doctorat.
▶Henkin a dat în teza sa de doctorat din 1947 o demonstrație
simplificată.

APLICAȚIE LA SISTEME MULTIAGENT
Referință
Michael Wooldridge, An Introduction to MultiAgent Systems,
Second Edition, John Wiley & Sons, 2009

Agent,i
Întrebarea Ce este un agent? nu are un răspuns definitiv. De-a
lungul timpului au fost propuse numeroase răspunsuri.
Definiția 2.114
Un agent este un sistem (informatic) care este situat într-un
anumit mediu s,i care este capabil de act,iune autonomă în acel
mediu pentru a-s,i îndeplini obiectivele care i-au fost atribuite.
Agentul determină singur ce trebuie făcut pentru a satisface
obiectivele pentru care a fost proiectat, în loc să primească
permanent instruct,iuni de la utilizatorul sau proprietarul său.

Agent,i
Figura 1: Un agent în mediul său
▶Figura 1 oferă o vedere abstractă a unui agent în mediul său.
▶Agentul primes,te intrări senzoriale din mediu s,i produce, ca
ies,ire, act,iuni care influent,ează acel mediu. Interact,iunea este
de obicei una continuă.

Agent,i
▶Notăm cu E mult,imea finită a stărilor mediului (environment):
E = {e, e′, e”, . . .}
▶Se presupune că un agent dispune de un repertoriu de posibile
act,iuni disponibile:
Ac = {α, α′, α”, . . .}
▶Act,iunile transformă starea mediului.
▶Presupunem că mult,imea Ac cont,ine o act,iune specială null,
cu semnificat,ia că nu va fi efectuată nicio act,iune.

Agent,i
Considerăm agenți bazați pe stări.
Aces,ti agent,i au o anumită structură internă de date, care este
utilizată în mod tipic pentru a memora informat,ii despre starea
mediului s,i despre istoricul acestuia.

Agenți
▶I mult,imea stărilor interne ale agentului.
▶Per este o mult,ime nevidă de percepte.
Definiția 2.115
Funct,ia de percept,ie see este definită astfel:
see : E → Per.
Funct,ia see descrie capacitatea agentului de a-s,i observa mediul.
Rezultatul funct,iei see este un percept — o intrare perceptivă.
Exemplu: o cameră video sau un senzor în infraros,u al unui robot
mobil.
Definiția 2.116
Funct,ia de act,iune action și funct,ia next sunt definite astfel:
action : I → Ac,
next : I × Per → I.

Agent,i
Comportamentul unui agent agent bazat pe stări
▶Agentul începe într-o stare internă init,ială i0.
▶Apoi observă starea mediului e s,i generează o percept,ie
see(e).
▶Starea internă a agentului este apoi actualizată la
i1 := next(i0, see(e)).
▶Act,iunea selectată de agent este α := action(i1).
▶Agentul execută act,iunea α.
▶Agentul intră într-un nou ciclu: percepe lumea prin
intermediul lui see, îs,i actualizează starea prin next s,i alege o
act,iune de executat prin action.

Agent,i bazat,i pe logică
Abordarea bazată pe logică este abordarea clasică pentru
construirea agent,ilor.
▶O stare internă a unui astfel de agent este o bază de date
formată din formule ale logicii de ordinul întâi.
▶Baza de date a agentului ar putea cont,ine formule precum
Open(valve1), Temperature(reactor6, 32), Pressure(tank6, 28).
▶Baza de date reprezintă informat,iile pe care agentul le are
despre mediul său.
▶Baza de date a unui agent joacă un rol oarecum analog cu cel
al credint,ei la oameni. Unele informat,ii din baza de date pot fi
incorecte — senzorii agentului pot fi defect,i, rat,ionamentul
poate fi gres,it, iar informat,iile pot fi învechite.
▶Astfel, faptul că Open(valve1) se află în bază nu înseamnă că
valva1 este deschisă; ea poate fi închisă.

Agent,i bazat,i pe logică
Fie L un limbaj de ordinul întâi s,i FormL mult,imea formulelor sale.
Presupunem că L cont,ine:
▶un simbol de relat,ie unară Do;
▶un simbol de constantă cα pentru fiecare act,iune α ∈ Ac.
Pentru simplitate, scriem α în loc de cα.
▶O bază de date este o mult,ime de formule a lui L.
▶Fie D mult,imea tuturor bazelor de date. Deci, D = 2FormL.
▶Notăm cu DB, DB1, . . . elementele lui D.
▶O stare internă a unui agent este o bază de date. Deci, I = D.

Agent,i bazat,i pe logică
▶Fixăm o mult,ime Σ ⊆FormL de formule ale lui L, ale cărei
elemente se numesc formule de deduct,ie.
▶Folosim notat,ia DB ⊢ Σ φ pentru DB ∪Σ ⊢ φ.
▶Ideea este că
dacă DB ⊢ Σ Do(α), atunci α este act,iunea care urmează să
fie executată de agent.
▶Comportamentul agentului este determinat de formulele sale
de deduct,ie (programul său) s,i de baza de date curentă.
Definit,ia în pseudocod a funct,iei action : D → Ac este prezentată
în Figura 2.

Agent,i bazat,i pe logică
1.
function action(DB : D) returns an action Ac
2.
begin
3.
for each α ∈ Ac do
4.
if DB ⊢ Σ Do(α) then
5.
return α
6.
end-if
7.
end-for
8.
for each α ∈ Ac do
9.
if DB ̸ ⊢ Σ ¬Do(α) then
10.
return α
11.
end-if
12.
end-for
13.
return null
14.
end function action
Figura 2: Funct,ia de select,ie a act,iunilor agentului.

Agent,i bazat,i pe logică
▶În liniile 3–7, agentul ia pe rând fiecare dintre act,iunile sale
posibile α s,i încearcă să demonstreze formula Do(α) pornind
de la baza sa de date DB (transmisă ca parametru funct,iei),
folosind mult,imea sa Σ de formule de deduct,ie. Dacă agentul
reus,es,te să demonstreze Do(α), atunci α este returnată ca
act,iunea care urmează să fie executată.
▶Dacă agentul nu reus,es,te să demonstreze Do(α) pentru nicio
act,iune α ∈ Ac, atunci încearcă să găsească o act,iune care
este compatibilă cu formulele de deduct,ie s,i cu baza de date,
adică una care nu este explicit interzisă.
▶În liniile 8–12, agentul încearcă să găsească o act,iune α ∈ Ac
astfel încât ¬Do(α) să nu poată fi derivată din baza sa de
date folosind formulele de deduct,ie. Dacă reus,es,te să
găsească o astfel de act,iune, atunci aceasta este returnată ca
act,iunea care urmează să fie executată.

Agent,i bazat,i pe logică
▶Dacă însă agentul nu reus,es,te să găsească nicio act,iune care
să fie măcar consistentă, atunci returnează act,iunea specială
null, indicând că nu a fost selectată nicio act,iune.

Exemplu: lumea aspiratorului (vacuum cleaning world)
▶Avem un mic agent robotic care curăt,ă o casă.
▶Robotul este echipat cu un senzor care îi indică dacă se află
deasupra vreunei murdării s,i cu un aspirator care poate fi
folosit pentru a aspira murdăria.
▶Robotul are întotdeauna o orientare bine determinată: nord,
sud, est sau vest.
▶Pe lângă faptul că poate aspira murdăria, agentul se poate
deplasa înainte cu un ”pas” sau se poate roti cu 90 de grade
spre dreapta.
▶Agentul se deplasează într-o cameră împărt,ită sub formă de
grilă în mai multe pătrate de dimensiuni egale.
▶Agentul nostru nu părăses,te niciodată camera.
▶Pentru simplitate, presupunem că încăperea este o grilă 3 × 3,
iar agentul începe întotdeauna în pătratul (0, 0), orientat spre
nord.

Exemplu: lumea aspiratorului (vacuum cleaning world)

Exemplu: lumea aspiratorului (vacuum cleaning world)
▶Mult,imea Per a percept,iilor este definită astfel:
Per = {murdar, nimic},
unde murdar semnifică faptul că există murdărie sub el, iar
nimic indică faptul că nu există nicio informat,ie specială.
▶Mult,imea Ac a act,iunilor este definită astfel:
Ac = {înainte, aspiră, rotes,te},
unde înainte înseamnă mergi înainte, aspiră înseamnă aspiră
murdăria, iar rotes,te înseamnă rotes,te-te cu 90 de grade spre
dreapta.
▶Scopul agentului este de a parcurge continuu camera, căutând
s,i îndepărtând murdăria.

Exemplu: lumea aspiratorului (vacuum cleaning world)
Folosim trei predicate simple ale domeniului:
La(i, j)
agentul se află la (i, j),
Murdar(i, j)
există murdărie la (i, j),
Orientare(d)
agentul este orientat în direct,ia d,
unde i, j ∈ {0, 1, 2} s,i d ∈ {nord, sud, est, vest}.
Prin urmare, limbajul de ordinul întâi L cont,ine:
▶două simboluri de relat,ie binară La s,i Murdar;
▶un simbol de relat,ie unară Orientare;
▶simbolurile de constantă nord, sud, est, vest;
▶simbolurile de constantă 0, 1, 2.

Exemplu: lumea aspiratorului (vacuum cleaning world)
Funct,ia next
▶analizează informat,iile perceptuale obt,inute din mediu s,i baza
de date curentă s,i generează o nouă bază de date care include
aceste informat,ii.
▶elimină informat,iile vechi sau irelevante s,i, de asemenea,
încearcă să determine noua pozit,ie s,i orientare a agentului.
Specificăm funct,ia next în mai multe părt,i.
Fie old(DB) mult,imea informat,iilor vechi dintr-o bază de date, pe
care dorim ca funct,ia de actualizare next să le elimine.
old(DB) =DB ∩∆,
unde
∆={La(i, j) | i, j ∈ {0, 1, 2}} ∪{Murdar(i, j) | i, j ∈ {0, 1, 2}}
∪{Orientare(d) | d ∈ {nord, sud, est, vest}}.

Exemplu: lumea aspiratorului (vacuum cleaning world)
▶Avem nevoie de o funct,ie new, care oferă mult,imea noilor
formule ce trebuie adăugate în baza de date:
new : D × Per → D.
▶Aceasta trebuie să genereze formule de tipul:
▶La(. . .), care descrie noua pozit,ie a agentului;
▶Orientare(. . .), care descrie orientarea agentului;
▶Murdar(. . .), dacă a fost detectată murdărie în noua pozit,ie.
Funct,ia next este definită astfel:
next : D×Per → D, next(DB, p) = (DB−old(DB)) ∪new(DB, p)

Exemplu: lumea aspiratorului (vacuum cleaning world)
Formulele de deduct,ie au forma generală
φ → ψ,
unde φ, ψ sunt formule ale lui L
Curăt,are
La(x, y) ∧ Murdar(x, y) → Do(aspiră)
x, y sunt variabile
▶Dacă agentul se află în pozit,ia (x, y) s,i percepe murdărie,
atunci act,iunea prescrisă va fi aspirarea murdăriei.
▶Această act,iune are prioritate fat,ă de toate celelalte
comportamente posibile ale agentului (cum ar fi navigarea).

Exemplu: lumea aspiratorului (vacuum cleaning world)
Traversarea
▶Act,iunea de bază a agentului este parcurgerea mediului.
▶Pentru simplitate, presupunem că robotul se va deplasa
întotdeauna de la (0, 0) la (0, 1), apoi la (0, 2) s,i după aceea
la (1, 2), (1, 1) s,i as,a mai departe. Odată ce agentul ajunge la
(2, 2), acesta trebuie să se întoarcă la (0, 0).
▶Formulele de deduct,ie care tratează parcurgerea până la (0, 2)
sunt:
La(0, 0) ∧ Orientare(nord) ∧ ¬Murdar(0, 0)
 →
Do(înainte)
La(0, 1) ∧ Orientare(nord) ∧ ¬Murdar(0, 1)
 →
Do(înainte)
La(0, 2) ∧ Orientare(nord) ∧ ¬Murdar(0, 2)
 →
Do(rotes,te)
La(0, 2) ∧ Orientare(est)
 →
Do(înainte)
▶Formule similare pot fi generate cu us,urint,ă pentru a conduce
agentul până la (2, 2) s,i înapoi la (0, 0).


---

# Seminar1

FMI, Info, Anul I
Logică matematică și computațională
Seminar 1
(S1.1) Să se demonstreze că pentru orice x0, x1, x3, x4 din {0, 1} avem:
(i) ((x0 → x1) → x0) → x0 = 1;
(ii) (x3 → x4) → ((x4 → x1) → (x3 → x1)) = 1.
Fie φ, ψ ∈ Form.
Pentru orice e : V → {0, 1}, notăm cu e ⊨ φ (și spunem că e satisface φ sau e este model
pentru φ) dacă e+(φ) = 1. Notăm cu ⊨ φ (și spunem că φ este tautologie) dacă pentru
orice e : V → {0, 1} avem că e ⊨ φ. Spunem că φ este satisfiabilă dacă există e : V → {0, 1}
cu e ⊨ φ și nesatisfiabilă în caz contrar, când nu există e : V → {0, 1} cu e ⊨ φ, i.e. pentru
orice e : V → {0, 1} avem că e ̸ ⊨ φ. Notăm φ ⊨ ψ (și spunem că din φ se deduce semantic
ψ sau că ψ este consecință semantică a lui φ) dacă pentru orice e : V → {0, 1} cu e ⊨ φ
avem e ⊨ ψ. Notăm cu φ ∼ ψ dacă pentru orice e : V → {0, 1} avem e ⊨ φ dacă și numai
dacă e ⊨ ψ, i.e. pentru orice e : V → {0, 1} avem e+(φ) = e+(ψ).
(S1.2) Să se arate că pentru orice e : V → {0, 1} și pentru orice formule φ, ψ avem:
e+(φ ∨ ψ) = e+(φ) ∨ e+(ψ)
(S1.3) Să se găsească câte un model pentru fiecare dintre formulele:
(i) v0 → v2;
(ii) v0 ∧ v3 ∧ ¬v4.
(S1.4) Arătați că pentru orice φ, ψ, χ ∈ Form, avem:
(i) ψ ⊨ (φ → ψ);
(ii) φ → (ψ → χ) ∼ (φ ∧ ψ) → χ;
(iii) φ ∨ (φ ∧ ψ) ∼ φ;
(iv) ⊨ ¬φ → (¬ψ ↔ (ψ → φ)).
(S1.5) Să se demonstreze că, pentru orice formulă φ, φ este tautologie dacă și numai dacă
¬φ este nesatisfiabilă.


---

# Seminar1-sol

FMI, Info, Anul I
Logică matematică și computațională
Seminar 1
(S1.1) Să se demonstreze că pentru orice x0, x1, x3, x4 din {0, 1} avem:
(i) ((x0 → x1) → x0) → x0 = 1;
(ii) (x3 → x4) → ((x4 → x1) → (x3 → x1)) = 1.
Demonstrație:
(i)

| x0 | x1 | x0 → x1 | (x0 → x1) → x0 | ((x0 → x1) → x0) → x0 |
| --- | --- | --- | --- | --- |
| 1 | 1 | 1 | 1 | 1 |
| 1 | 0 | 0 | 1 | 1 |
| 0 | 1 | 1 | 0 | 1 |
| 0 | 0 | 1 | 0 | 1 |

(ii) Notăm f(x1, x3, x4) := (x3 → x4) → ((x4 → x1) → (x3 → x1)).

| x1 | x3 | x4 | x3 → x4 | x4 → x1 | x3 → x1 | (x4 → x1) → (x3 → x1) | f(x1, x3, x4) |
| --- | --- | --- | --- | --- | --- | --- | --- |
| 1 | 1 | 1 | 1 | 1 | 1 | 1 | 1 |
| 1 | 1 | 0 | 0 | 1 | 1 | 1 | 1 |
| 1 | 0 | 1 | 1 | 1 | 1 | 1 | 1 |
| 1 | 0 | 0 | 1 | 1 | 1 | 1 | 1 |
| 0 | 1 | 1 | 1 | 0 | 0 | 1 | 1 |
| 0 | 1 | 0 | 0 | 1 | 0 | 0 | 1 |
| 0 | 0 | 1 | 1 | 0 | 1 | 1 | 1 |
| 0 | 0 | 0 | 1 | 1 | 1 | 1 | 1 |

Fie φ, ψ ∈ Form.
Pentru orice e : V → {0, 1}, notăm cu e ⊨ φ (și spunem că e satisface φ sau e este model
pentru φ) dacă e+(φ) = 1. Notăm cu ⊨ φ (și spunem că φ este tautologie) dacă pentru
orice e : V → {0, 1} avem că e ⊨ φ. Spunem că φ este satisfiabilă dacă există e : V → {0, 1}

cu e ⊨ φ și nesatisfiabilă în caz contrar, când nu există e : V → {0, 1} cu e ⊨ φ, i.e. pentru
orice e : V → {0, 1} avem că e ̸ ⊨ φ. Notăm φ ⊨ ψ (și spunem că din φ se deduce semantic
ψ sau că ψ este consecință semantică a lui φ) dacă pentru orice e : V → {0, 1} cu e ⊨ φ
avem e ⊨ ψ. Notăm cu φ ∼ ψ dacă pentru orice e : V → {0, 1} avem e ⊨ φ dacă și numai
dacă e ⊨ ψ, i.e. pentru orice e : V → {0, 1} avem e+(φ) = e+(ψ).
(S1.2) Să se arate că pentru orice e : V → {0, 1} și pentru orice formule φ, ψ avem:
e+(φ ∨ ψ) = e+(φ) ∨ e+(ψ)
Demonstrație:
e+(φ ∨ ψ) = e+(¬φ → ψ) = e+(¬φ) → e+(ψ) = ¬e+(φ) → e+(ψ)
(*)
= e+(φ) ∨ e+(ψ).
Pentru (*), demonstrăm că pentru orice x, y ∈ {0, 1}, avem ¬x → y = x ∨ y:

| x | y | ¬x | ¬x → y | x ∨ y |
| --- | --- | --- | --- | --- |
| 1 | 1 | 0 | 1 | 1 |
| 1 | 0 | 0 | 1 | 1 |
| 0 | 1 | 1 | 1 | 1 |
| 0 | 0 | 1 | 0 | 0 |

(S1.3) Să se găsească câte un model pentru fiecare dintre formulele:
(i) v0 → v2;
(ii) v0 ∧ v3 ∧ ¬v4.
Demonstrație:
(i) Fie funcția e : V → {0, 1}, definită, pentru orice x ∈ V , prin:
e(x) := { 0 dacă x = v0; 1 dacă x = v2; 0 altfel. }
Atunci:
e+(v0 → v2) = e+(v0) → e+(v2) = e(v0) → e(v2) = 0 → 1 = 1.

(ii) Fie funcția e : V → {0, 1}, definită, pentru orice x ∈ V , prin:
e(x) := { 1 dacă x = v0; 1 dacă x = v3; 0 dacă x = v4; 1 altfel. }
Atunci:
e+(v0 ∧ v3 ∧ ¬v4) = e+(v0) ∧ e+(v3) ∧ ¬e+(v4)
= e(v0) ∧ e(v3) ∧ ¬e(v4)
= 1 ∧ 1 ∧ ¬0
= 1 ∧ 1 ∧ 1
= 1.
(S1.4) Arătați că pentru orice φ, ψ, χ ∈ Form, avem:
(i) ψ ⊨ (φ → ψ);
(ii) φ → (ψ → χ) ∼ (φ ∧ ψ) → χ;
(iii) φ ∨ (φ ∧ ψ) ∼ φ;
(iv) ⊨ ¬φ → (¬ψ ↔ (ψ → φ)).
Demonstrație:
Vom folosi în demonstrații următoarele: pentru orice a, b ∈ {0, 1},
a → b = 1
 ⇐ ⇒
a ≤b,
1 → a = a,
a → 1 = 1
0 → a = 1,
a → 0 = ¬a
1 ∧ a = a,
0 ∧ a = 0,
1 ∨ a = 1,
0 ∨ a = a.
(i) Fie e : V → {0, 1} cu e+(ψ) = 1. Vrem să arătăm că e+(φ → ψ) = 1. Dar:
e+(φ → ψ) = e+(φ) → e+(ψ) = e+(φ) → 1 = 1.
(ii) Fie e : V → {0, 1} o evaluare arbitrară. Trebuie să demonstrăm că

e+(φ → (ψ → χ) = 1 dacă și numai dacă e+(φ ∧ ψ → χ) = 1,
ceea ce este echivalent cu a arăta că e+(φ → (ψ → χ)) = e+(φ ∧ ψ → χ).
Metoda 1: Ne folosim de următorul tabel:

| e+(φ) | e+(ψ) | e+(χ) | e+(ψ → χ) | e+(φ → (ψ → χ)) | e+(φ ∧ ψ) | e+(φ ∧ ψ → χ) |
| --- | --- | --- | --- | --- | --- | --- |
| 1 | 1 | 1 | 1 | 1 | 1 | 1 |
| 1 | 1 | 0 | 0 | 0 | 1 | 0 |
| 1 | 0 | 1 | 1 | 1 | 0 | 1 |
| 1 | 0 | 0 | 1 | 1 | 0 | 1 |
| 0 | 1 | 1 | 1 | 1 | 0 | 1 |
| 0 | 1 | 0 | 0 | 1 | 0 | 1 |
| 0 | 0 | 1 | 1 | 1 | 0 | 1 |
| 0 | 0 | 0 | 1 | 1 | 0 | 1 |

Metoda 2: Raționăm direct. Observăm că
e+(φ → (ψ → χ))
=
e+(φ) → (e+(ψ) → e+(χ)),
e+(φ ∧ ψ → χ)
=
e+(φ) ∧ e+(ψ) → e+(χ).
Avem cazurile:
(a) e+(φ) = 0. Atunci
e+(φ) → (e+(ψ) → e+(χ))
=
0 → (e+(ψ) → e+(χ)) = 1,
e+(φ) ∧ e+(ψ) → e+(χ)
=
0 ∧ e+(ψ) → e+(χ) = 0 → e+(χ) = 1.
(b) e+(φ) = 1. Atunci
e+(φ) → (e+(ψ) → e+(χ))
=
1 → (e+(ψ) → e+(χ)) = e+(ψ) → e+(χ),
e+(φ) ∧ e+(ψ) → e+(χ)
=
1 ∧ e+(ψ) → e+(χ) = e+(ψ) → e+(χ).
(iii) Fie e : V → {0, 1} o evaluare arbitrară. Trebuie să demonstrăm că
e+(φ ∨ (φ ∧ ψ)) = e+(φ),
deci că
e+(φ) ∨ (e+(φ) ∧ e+(ψ)) = e+(φ).
Avem cazurile:
(a) e+(φ) = 1. Atunci
e+(φ) ∨ (e+(φ) ∧ e+(ψ)) = 1 ∨ (1 ∧ e+(ψ)) = 1 ∨ e+(ψ) = 1.

(b) e+(φ) = 0. Atunci
e+(φ) ∨ (e+(φ) ∧ e+(ψ)) = 0 ∨ (0 ∧ e+(ψ)) = 0 ∨ 0 = 0.
(iv) Fie e : V → {0, 1} o evaluare arbitrară.
e+(¬φ → (¬ψ ↔ (ψ → φ))) = ¬e+(φ) → (¬e+(ψ) ↔ (e+(ψ) → e+(φ))).
Avem cazurile:
(a) e+(φ) = 1. Atunci ¬e+(φ) = 0 și, prin urmare,
¬e+(φ) → (¬e+(ψ) ↔ (e+(ψ) → e+(φ))) = 0 → (¬e+(ψ) ↔ (e+(ψ) → e+(φ)))
= 1.
(b) e+(φ) = 0. Atunci
¬e+(φ) → (¬e+(ψ) ↔ (e+(ψ) → e+(φ))) = ¬0 → (¬e+(ψ) ↔ (e+(ψ) → 0))
= 1 → (¬e+(ψ) ↔ (e+(ψ) → 0))
= ¬e+(ψ) ↔ (e+(ψ) → 0)
= ¬e+(ψ) ↔ ¬e+(ψ)
= 1.
(S1.5) Să se demonstreze că, pentru orice formulă φ, φ este tautologie dacă și numai dacă
¬φ este nesatisfiabilă.
Demonstrație:
Avem:
φ este tautologie
 ⇐ ⇒
pentru orice e : V → {0, 1}, e+(φ) = 1
 ⇐ ⇒
pentru orice e : V → {0, 1}, ¬e+(φ) = 0
 ⇐ ⇒
pentru orice e : V → {0, 1}, e+(¬φ) = 0
 ⇐ ⇒
pentru orice e : V → {0, 1}, nu avem că e+(¬φ) = 1
 ⇐ ⇒
nu avem că există e : V → {0, 1} cu e+(¬φ) = 1
 ⇐ ⇒
nu avem că ¬φ e satisfiabilă
 ⇐ ⇒
¬φ nu e satisfiabilă
 ⇐ ⇒
¬φ e nesatisfiabilă.


---

# Seminar2

FMI, Info, Anul I
Logică matematică și computațională
Seminar 2
(S2.1) Conﬁrmați sau inﬁrmați:
(i) pentru orice ϕ, ψ ∈ Form, ⊨ ϕ ∧ ψ dacă și numai dacă ⊨ ϕ și ⊨ ψ;
(ii) pentru orice ϕ, ψ ∈ Form, ⊨ ϕ ∨ ψ dacă și numai dacă ⊨ ϕ sau ⊨ ψ.
(S2.2) Să se aducă următoarele formule la cele două forme normale prin transformări sin-
tactice:
(i) ((v0 → v1) ∧ v1) → v0;
(ii) (v1 ∨ ¬v4) → (¬v2 → v3).
(S2.3) Să se aducă formula ϕ = (v0 → v1) → v2 la cele două forme normale trecându-se
prin funcția booleană asociată (i.e. metoda tabelului).
(S2.4) Să se testeze dacă următoarele mulțimi de clauze sunt satisﬁabile:
(i) {{¬v0, v1, ¬v3}, {¬v2, ¬v1}, {v0, v2}, {v0}, {v2}, {v3}};
(ii) {{v0, v1}, {¬v1, v2}, {¬v0, v2, v3}}.
(S2.5) Să se determine mulțimea Res(C1, C2) în ﬁecare dintre următoarele cazuri:
(i) C1 := {v1, ¬v4, v5}; C2 := {v4, v5, v6};
(ii) C1 := {v3, ¬v4, v5}; C2 := {¬v3, v1, v6, v4};
(iii) C1 := {v1, ¬v3}; C2 := {v1, ¬v2}.
(S2.6) Derivați prin rezoluție clauza C := {v0, ¬v2, v3} din mulțimea
S := {{v0, v4}, {¬v1, ¬v2, v0}, {¬v4, v0, v1}, {¬v0, v3}}.


---

# Seminar2-sol

FMI, Info, Anul I
Logică matematică și computațională
Seminar 2
(S2.1) Confirmați sau infirmați:
(i) pentru orice φ, ψ ∈ Form, ⊨ φ ∧ ψ dacă și numai dacă ⊨ φ și ⊨ ψ;
(ii) pentru orice φ, ψ ∈ Form, ⊨ φ ∨ ψ dacă și numai dacă ⊨ φ sau ⊨ ψ.
Demonstrație:
(i) Este adevărat. Fie φ, ψ ∈ Form. Avem:
 ⊨ φ ∧ ψ
 ⇐ ⇒
pentru orice e : V → {0, 1}, e+(φ ∧ ψ) = 1
 ⇐ ⇒
pentru orice e : V → {0, 1}, e+(φ) ∧ e+(ψ) = 1
 ⇐ ⇒
pentru orice e : V → {0, 1}, e+(φ) = 1 și e+(ψ) = 1
 ⇐ ⇒
pentru orice e : V → {0, 1}, e+(φ) = 1 și
pentru orice e : V → {0, 1}, e+(ψ) = 1
 ⇐ ⇒
 ⊨ φ și ⊨ ψ.
(ii) Nu este adevărat! Vom lua φ := v0 și ψ := ¬v0.
Luăm e0 : V → {0, 1} ca fiind funcția constantă 0. Atunci e+
0 (φ) = e+
0 (v0) = e0(v0) = 0.
Deci e0 ̸ ⊨ φ. Prin urmare, ̸ ⊨ φ.
Luăm e1 : V → {0, 1} ca fiind funcția constantă 1.
Atunci e+
1 (ψ) = e+
1 (¬v0) =
¬e+
1 (v0) = ¬e1(v0) = ¬1 = 0. Deci e1 ̸ ⊨ ψ. Prin urmare, ̸ ⊨ ψ.
Fie acum e : V → {0, 1} arbitrară. Atunci
e+(φ ∨ ψ) = e+(v0 ∨ ¬v0) = e+(v0) ∨ e+(¬v0) = e+(v0) ∨ ¬e+(v0) = e(v0) ∨ ¬e(v0) = 1,
deci e ⊨ φ ∨ ψ. Prin urmare, avem că ⊨ φ ∨ ψ.

(S2.2) Să se aducă următoarele formule la cele două forme normale prin transformări sin-
tactice:
(i) ((v0 → v1) ∧ v1) → v0;
(ii) (v1 ∨ ¬v4) → (¬v2 → v3).
Demonstrație:
(i) Avem:
((v0 → v1) ∧ v1) → v0 ∼ ¬((¬v0 ∨ v1) ∧ v1) ∨ v0
(înlocuirea implicației)
 ∼ ¬(¬v0 ∨ v1) ∨ ¬v1 ∨ v0
(de Morgan)
 ∼ (¬¬v0 ∧ ¬v1) ∨ ¬v1 ∨ v0
(de Morgan)
 ∼ (v0 ∧ ¬v1) ∨ ¬v1 ∨ v0,
(reducerea dublei negații)
iar ultima formulă este în FND. Mai departe, obținem:
(v0 ∧ ¬v1) ∨ ¬v1 ∨ v0 ∼ ((v0 ∨ ¬v1) ∧ (¬v1 ∨ ¬v1)) ∨ v0
(distributivitate)
 ∼ (v0 ∨ ¬v1 ∨ v0) ∧ (¬v1 ∨ ¬v1 ∨ v0)
(distributivitate)
 ∼ (v0 ∨ ¬v1) ∧ (¬v1 ∨ v0),
(idempotență)
iar ultima formulă este în FNC. De asemenea, ultima formulă este echivalentă și cu:
v0 ∨ ¬v1,
care este și în FND, și în FNC.
(ii) Avem:
(v1 ∨ ¬v4) → (¬v2 → v3) ∼ ¬(v1 ∨ ¬v4) ∨ (¬¬v2 ∨ v3)
(înlocuirea implicațiilor)
 ∼ ¬(v1 ∨ ¬v4) ∨ v2 ∨ v3
(reducerea dublei negații)
 ∼ (¬v1 ∧ ¬¬v4) ∨ v2 ∨ v3
(de Morgan)
 ∼ (¬v1 ∧ v4) ∨ v2 ∨ v3,
(reducerea dublei negații)

iar ultima formulă este în FND. Mai departe, obținem:
(¬v1 ∧ v4) ∨ v2 ∨ v3 ∼ ((¬v1 ∨ v2) ∧ (v4 ∨ v2)) ∨ v3
(distributivitate)
 ∼ (¬v1 ∨ v2 ∨ v3) ∧ (v4 ∨ v2 ∨ v3),
(distributivitate)
iar ultima formulă este în FNC.
(S2.3) Să se aducă formula φ = (v0 → v1) → v2 la cele două forme normale trecându-se
prin funcția booleană asociată (i.e. metoda tabelului).
Demonstrație:
Alcătuim tabelul de valori al funcției asociate Fφ : {0, 1}3 → {0, 1},
precum și pe cel al funcției ¬◦Fφ.
x0
x1
x2
x0 → x1
Fφ(x0, x1, x2) := (x0 → x1) → x2

| x0 | x1 | x2 | x0 → x1 | Fφ(x0, x1, x2) := (x0 → x1) → x2 | ¬Fφ(x0, x1, x2) |
| --- | --- | --- | --- | --- | --- |
| 1 | 1 | 1 | 1 | 1 | 0 |
| 1 | 1 | 0 | 1 | 0 | 1 |
| 1 | 0 | 1 | 0 | 1 | 0 |
| 1 | 0 | 0 | 0 | 1 | 0 |
| 0 | 1 | 1 | 1 | 1 | 0 |
| 0 | 1 | 0 | 1 | 0 | 1 |
| 0 | 0 | 1 | 1 | 1 | 0 |
| 0 | 0 | 0 | 1 | 0 | 1 |

Obținem, așadar, uitându-ne pe liniile cu 1 de pe coloana valorilor lui Fφ și aplicând
raționamentul din demonstrațiile Teoremelor 1.30 și 1.32, că o formă normală disjunctivă a
lui φ este:
(v0 ∧ v1 ∧ v2) ∨ (v0 ∧ ¬v1 ∧ v2) ∨ (v0 ∧ ¬v1 ∧ ¬v2) ∨ (¬v0 ∧ v1 ∧ v2) ∨ (¬v0 ∧ ¬v1 ∧ v2),
iar uitându-ne pe liniile cu 0 de pe coloana valorilor lui Fφ și aplicând raționamentul din
demonstrațiile Teoremelor 1.31 și 1.32, obținem că o formă normală conjunctivă a lui φ este:
(¬v0 ∨ ¬v1 ∨ v2) ∧ (v0 ∨ ¬v1 ∨ v2) ∧ (v0 ∨ v1 ∨ v2).
Alternativ, ne putem uita pe liniile cu 1 de pe coloana valorilor lui ¬◦Fφ = F¬φ pentru a
obține (ca mai sus) următoarea formă normală disjunctivă a lui ¬φ:
(v0 ∧ v1 ∧ ¬v2) ∨ (¬v0 ∧ v1 ∧ ¬v2) ∨ (¬v0 ∧ ¬v1 ∧ ¬v2),
iar, pe urmă, aplicând Propoziția 1.26.(ii), obținem că o formă normală conjunctivă a lui
¬¬φ, și deci a lui φ, este:
(¬v0 ∨ ¬v1 ∨ v2) ∧ (v0 ∨ ¬v1 ∨ v2) ∧ (v0 ∨ v1 ∨ v2).

(S2.4) Să se testeze dacă următoarele mulțimi de clauze sunt satisfiabile:
(i) {{¬v0, v1, ¬v3}, {¬v2, ¬v1}, {v0, v2}, {v0}, {v2}, {v3}};
(ii) {{v0, v1}, {¬v1, v2}, {¬v0, v2, v3}}.
Demonstrație:
(i) Presupunem că am avea un model e al mulțimii de clauze. Atunci e(v0) = e(v2) =
e(v3) = 1. Cum e satisface clauza {¬v0, v1, ¬v3}, avem că e(v1) = 1. Dar atunci e
nu satisface clauza {¬v2, ¬v1}. Am obținut o contradicție. Rămâne că mulțimea de
clauze din enunț este nesatisfiabilă.
(ii) Fie evaluarea e : V → {0, 1} astfel încât e(v0) = 1, e(v1) = 0, și e(vi) = 1 pentru orice
i ≥2. Atunci e satisface fiecare clauză din mulțime, deci este model pentru mulțimea
de clauze. Așadar, mulțimea de clauze din enunț este satisfiabilă.
(S2.5) Să se determine mulțimea Res(C1, C2) în fiecare dintre următoarele cazuri:
(i) C1 := {v1, ¬v4, v5}; C2 := {v4, v5, v6};
(ii) C1 := {v3, ¬v4, v5}; C2 := {¬v3, v1, v6, v4};
(iii) C1 := {v1, ¬v3}; C2 := {v1, ¬v2}.
Demonstrație:
(i) Putem alege doar L := ¬v4, deci există un singur rezolvent, anume {v1, v5, v6}.
(ii) Putem rezolva clauzele, pe rând, după L := v3 și L := ¬v4, obținând așadar
Res(C1, C2) = {{¬v4, v5, v1, v6, v4}, {v3, v5, ¬v3, v1, v6}}.
(iii) Nu există L astfel încât L ∈ C1 și Lc ∈ C2, deci Res(C1, C2) = ∅.

(S2.6) Derivați prin rezoluție clauza C := {v0, ¬v2, v3} din mulțimea
S := {{v0, v4}, {¬v1, ¬v2, v0}, {¬v4, v0, v1}, {¬v0, v3}}.
Demonstrație:
Notăm:
C1 := {v0, v4}
C2 := {¬v1, ¬v2, v0}
C3 := {¬v4, v0, v1}
C4 := {¬v0, v3}
C5 := {v0, v1}
(rezolvent al C1, C3)
C6 := {¬v1, ¬v2, v3}
(rezolvent al C2, C4)
C7 := {v0, ¬v2, v3}
(rezolvent al C5, C6)
Avem, așadar, că secvența (C1, C2, . . . , C6, C7 = C) este o derivare prin rezoluție a lui C din
S.


---

# Seminar3

FMI, Info, Anul I
Logică matematică și computațională
Seminar 3
(S3.1) Să se deriveze prin rezoluție clauza C := {¬v0, v2} din forma clauzală a unei formule
în FNC echivalente semantic cu:
ϕ := ((v0 ∧ v1) → v2) ∧ (v0 → v1)
(S3.2) Să se ruleze algoritmul Davis-Putnam pentru intrarea:
{{¬v0, ¬v1, v2}, {¬v3, v1, v4}, {¬v0, ¬v4, v5}, {¬v2, v6}, {¬v5, v6}, {¬v0, v3}, {v0}, {¬v6}}.
(S3.3) (Metoda reducerii la absurd)
Să se arate că pentru orice mulțime de formule Γ și orice formule ϕ, ψ,
Γ ∪{¬ψ} ⊢ ¬(ϕ → ϕ)
 ⇒
Γ ⊢ ψ.
(S3.4) Să se arate că pentru orice formule ϕ, ψ și orice Γ ⊆Form,
(i) {ψ, ¬ψ} ⊢ ϕ;
(ii) ⊢ ¬ψ → (ψ → ϕ);
(iii) Γ ∪{¬ϕ} ⊢ ψ și Γ ∪{¬ϕ} ⊢ ¬ψ implică Γ ⊢ ϕ;
(iv) ⊢ ¬¬ϕ → ϕ;
(v) ⊢ ϕ → ¬¬ϕ.
(S3.5) Să se arate că pentru orice formulă ϕ,
 ⊢ (¬ϕ → ϕ) → ϕ.

(S3.6) Să se arate că pentru orice formule ϕ, ψ,
{ψ, ¬ϕ} ⊢ ¬(ψ → ϕ).
(S3.7) (“Reciproca” axiomei 3)
Să se arate că pentru orice formule ϕ, ψ,
 ⊢ (ϕ → ψ) → (¬ψ → ¬ϕ).


---

# Seminar3-sol

FMI, Info, Anul I
Logică matematică și computațională
Seminar 3
(S3.1) Să se deriveze prin rezoluție clauza C := {¬v0, v2} din forma clauzală a unei formule
în FNC echivalente semantic cu:
φ := ((v0 ∧ v1) → v2) ∧ (v0 → v1)
Demonstrație:
Înlocuind implicațiile și aplicând legile de Morgan, obținem că:
φ ∼ (¬(v0 ∧ v1) ∨ v2) ∧ (¬v0 ∨ v1)
 ∼ (¬v0 ∨ ¬v1 ∨ v2) ∧ (¬v0 ∨ v1),
o formulă în FNC pe care o notăm cu φ′, a cărei formă clauzală este
Sφ′ = {C1 := {¬v0, ¬v1, v2}, C2 := {¬v0, v1}}.
Din faptul că v1 ∈ C2 și ¬v1 ∈ C1, avem că
C := (C1 \ {¬v1}) ∪(C2 \ {v1}) = {¬v0, v2}
este un rezolvent al clauzelor C1 și C2. Cum C1 și C2 sunt în Sφ′, avem așadar că (C1, C2, C)
este o derivare prin rezoluție a lui C din Sφ′, forma clauzală a lui φ′, formulă în FNC
echivalentă semantic cu φ.
(S3.2) Să se ruleze algoritmul Davis-Putnam pentru intrarea:
{{¬v0, ¬v1, v2}, {¬v3, v1, v4}, {¬v0, ¬v4, v5}, {¬v2, v6}, {¬v5, v6}, {¬v0, v3}, {v0}, {¬v6}}.
Demonstrație:
Notând mulțimea de clauze de mai sus cu S, obținem următoarea rulare:

i := 1
S1 := S
P1.1.
x1 := v0
T 1
1 := {{v0}}
T 0
1 := {{¬v0, ¬v1, v2}, {¬v0, ¬v4, v5}, {¬v0, v3}}
P1.2.
U1 := {{¬v1, v2}, {¬v4, v5}, {v3}}
P1.3.
S2 := {{¬v3, v1, v4}, {¬v2, v6}, {¬v5, v6}, {¬v6}, {¬v1, v2}, {¬v4, v5}, {v3}}
P1.4.
i := 2; goto P2.1
P2.1.
x2 := v1
T 1
2 := {{¬v3, v1, v4}}
T 0
2 := {{¬v1, v2}}
P2.2.
U2 := {{¬v3, v4, v2}}
P2.3.
S3 := {{¬v2, v6}, {¬v5, v6}, {¬v6}, {¬v4, v5}, {v3}, {¬v3, v4, v2}}
P2.4.
i := 3; goto P3.1
P3.1.
x3 := v2
T 1
3 := {{¬v3, v4, v2}}
T 0
3 := {{¬v2, v6}}
P3.2.
U3 := {{¬v3, v4, v6}}
P3.3.
S4 := {{¬v5, v6}, {¬v6}, {¬v4, v5}, {v3}, {¬v3, v4, v6}}
P3.4.
i := 4; goto P4.1
P4.1.
x4 := v3
T 1
4 := {{v3}}
T 0
4 := {{¬v3, v4, v6}}
P4.2.
U4 := {{v4, v6}}
P4.3.
S5 := {{¬v5, v6}, {¬v6}, {¬v4, v5}, {v4, v6}}
P4.4.
i := 5; goto P5.1

P5.1.
x5 := v4
T 1
5 := {{v4, v6}}
T 0
5 := {{¬v4, v5}}
P5.2.
U5 := {{v5, v6}}
P5.3.
S6 := {{¬v5, v6}, {¬v6}, {v5, v6}}
P5.4.
i := 6; goto P6.1
P6.1.
x6 := v5
T 1
6 := {{v5, v6}}
T 0
6 := {{¬v5, v6}}
P6.2.
U6 := {{v6}}
P6.3.
S7 := {{¬v6}, {v6}}
P6.4.
i := 7; goto P7.1
P7.1.
x7 := v6
T 1
7 := {{v6}}
T 0
7 := {{¬v6}}
P7.2.
U7 := {□}
P7.3.
S8 := {□}
P7.4.
□ ∈ S8 ⇒ S este nesatisfiabilă.
(S3.3) (Metoda reducerii la absurd)
Să se arate că pentru orice mulțime de formule Γ și orice formule φ, ψ,
Γ ∪{¬ψ} ⊢ ¬(φ → φ)
 ⇒
Γ ⊢ ψ.
Demonstrație:
Avem
(1)
Γ ∪{¬ψ}
 ⊢ ¬(φ → φ)
Ipoteză
(2)
Γ
 ⊢ ¬ψ → ¬(φ → φ)
Teorema deducției
(3)
Γ
 ⊢ (¬ψ → ¬(φ → φ)) → ((φ → φ) → ψ)
(A3) și Propoziția 1.53.(i)
(4)
Γ
 ⊢ (φ → φ) → ψ
(MP): (2), (3)
(5)
Γ
 ⊢ φ → φ
Propozițiile 1.60 și 1.54.(ii)
(6)
Γ
 ⊢ ψ
(MP): (4), (5).
(S3.4) Să se arate că pentru orice formule φ, ψ și orice Γ ⊆Form,

(i) {ψ, ¬ψ} ⊢ φ;
(ii) ⊢ ¬ψ → (ψ → φ);
(iii) Γ ∪{¬φ} ⊢ ψ și Γ ∪{¬φ} ⊢ ¬ψ implică Γ ⊢ φ;
(iv) ⊢ ¬¬φ → φ;
(v) ⊢ φ → ¬¬φ.
Demonstrație:
Demonstrăm (i):
(1)
 ⊢ ¬ψ → (¬φ → ¬ψ)
(A1)
(2)
{¬ψ}
 ⊢ ¬φ → ¬ψ
Teorema deducției
(3)
{¬ψ}
 ⊢ (¬φ → ¬ψ) → (ψ → φ)
(A3) și Propoziția 1.53.(i)
(4)
{¬ψ}
 ⊢ ψ → φ
(MP): (2), (3)
(5)
{ψ, ¬ψ}
 ⊢ φ
Teorema deducției.
Punctul (ii) se obține din (i) aplicând de două ori Teorema deducției:
(1)
{ψ, ¬ψ}
 ⊢ φ
se aplică (i)
(2)
{¬ψ}
 ⊢ ψ → φ
Teorema deducției
(3)
 ⊢ ¬ψ → (ψ → φ)
Teorema deducției.
Punctul (iii) se obține în felul următor:
(1)
Γ ∪{¬φ}
 ⊢ ¬ψ → (ψ → ⊥)
se aplică (ii) și Prop. 1.54.(ii)
(2)
Γ ∪{¬φ}
 ⊢ ¬ψ
Ipoteză
(3)
Γ ∪{¬φ}
 ⊢ ψ → ⊥
(MP): (1), (2)
(4)
Γ ∪{¬φ}
 ⊢ ψ
Ipoteză
(5)
Γ ∪{¬φ}
 ⊢ ⊥
(MP): (3), (4)
(6)
Γ
 ⊢ φ
(S3.3) pentru (5).
Demonstrăm în continuare (iv).
(1)
{¬φ, ¬¬φ}
 ⊢ ¬(φ → φ)
se aplică (i)
(2)
{¬¬φ}
 ⊢ φ
(S3.3) pentru (1)
(3)
 ⊢ ¬¬φ → φ.
Teorema deducției.
Demonstrăm (v):
(1)
 ⊢ ¬¬¬φ → ¬φ
se aplică (iv) cu φ 7 → ¬φ
(2)
 ⊢ (¬¬¬φ → ¬φ) → (φ → ¬¬φ)
(A3)
(3)
 ⊢ φ → ¬¬φ
(MP): (1), (2).

(S3.5) Să se arate că pentru orice formulă φ,
 ⊢ (¬φ → φ) → φ.
Demonstrație:
Avem
(1)
{¬φ → φ, ¬φ}
 ⊢ ¬φ
Propoziția 1.53.(ii)
(2)
{¬φ → φ, ¬φ}
 ⊢ ¬φ → φ
Propoziția 1.53.(ii)
(3)
{¬φ → φ, ¬φ}
 ⊢ φ
(MP): (1), (2)
(4)
{¬φ → φ}
 ⊢ φ
(S3.4).(iii) pentru (1) și (3)
(5)
 ⊢ (¬φ → φ) → φ
Teorema deducției.
(S3.6) Să se arate că pentru orice formule φ, ψ,
{ψ, ¬φ} ⊢ ¬(ψ → φ).
Demonstrație:
Avem
(1)
{ψ, ¬φ, ¬¬(ψ → φ)}
 ⊢ ψ
Propoziția 1.53.(ii)
(2)
{ψ, ¬φ, ¬¬(ψ → φ)}
 ⊢ ¬φ
Propoziția 1.53.(ii)
(3)
{ψ, ¬φ, ¬¬(ψ → φ)}
 ⊢ ¬¬(ψ → φ)
Propoziția 1.53.(ii)
(4)
{ψ, ¬φ, ¬¬(ψ → φ)}
 ⊢ ¬¬(ψ → φ) → (ψ → φ)
(S3.4).(iv) și Prop. 1.54.(ii)
(5)
{ψ, ¬φ, ¬¬(ψ → φ)}
 ⊢ ψ → φ
(MP): (3), (4)
(6)
{ψ, ¬φ, ¬¬(ψ → φ)}
 ⊢ φ
(MP): (1), (5)
(7)
{ψ, ¬φ}
 ⊢ ¬(ψ → φ)
(S3.4).(iii) pentru (2) și (6).
(S3.7) (“Reciproca” axiomei 3)
Să se arate că pentru orice formule φ, ψ,
 ⊢ (φ → ψ) → (¬ψ → ¬φ).
Demonstrație:

(1)
{φ → ψ, ¬ψ, ¬¬φ}
 ⊢ φ → ψ
Propoziția 1.53.(ii)
(2)
{φ → ψ, ¬ψ, ¬¬φ}
 ⊢ ¬ψ
Propoziția 1.53.(ii)
(3)
{φ → ψ, ¬ψ, ¬¬φ}
 ⊢ ¬¬φ
Propoziția 1.53.(ii)
(4)
{φ → ψ, ¬ψ, ¬¬φ}
 ⊢ ¬¬φ → φ
(S3.4).(iv) și Propoziția 1.54.(ii)
(5)
{φ → ψ, ¬ψ, ¬¬φ}
 ⊢ φ
(MP): (3), (4)
(6)
{φ → ψ, ¬ψ, ¬¬φ}
 ⊢ ψ
(MP): (1), (5)
(7)
{φ → ψ, ¬ψ}
 ⊢ ¬φ
(S3.4).(iii) pentru (2) și (6)
(8)
{φ → ψ}
 ⊢ ¬ψ → ¬φ
Teorema deducției
(9)
 ⊢ (φ → ψ) → (¬ψ → ¬φ)
Teorema deducției.


---

# Seminar4

FMI, Info, Anul I
Logică matematică și computațională
Seminar 4
Breviar
Pentru orice e și orice Γ, notăm cu e ⊨ Γ (și spunem că e satisface Γ sau e este model
pentru Γ) dacă, pentru orice φ ∈ Γ, e ⊨ φ. Pentru orice Γ, notăm cu Mod(Γ) mulțimea
modelelor lui Γ.
Spunem că Γ este satisfiabilă dacă există e : V → {0, 1} cu e ⊨ Γ și nesatisfiabilă în caz
contrar, când nu există e : V → {0, 1} cu e ⊨ Γ, i.e. pentru orice e : V → {0, 1} avem că
e ̸ ⊨ Γ.
Pentru orice mulțime Γ de formule și orice formulă φ, notăm Γ ⊨ φ (și spunem că din Γ
se deduce semantic φ sau că φ este consecință semantică a lui Γ) dacă pentru orice
e : V → {0, 1} cu e ⊨ Γ avem e ⊨ φ.
Pentru orice v ∈ V și e : V → {0, 1}, vom defini
ve :=
(
v,
dacă e(v) = 1,
¬v,
dacă e(v) = 0,
și, clar, e+(ve) = 1.
Exerciții
(S4.1) Să se găsească toate modelele fiecăreia dintre mulțimile de formule:
(i) Γ = {vn → vn+1 | n ∈ N};
(ii) Γ = {v0} ∪{vn → vn+1 | 0 ≤n ≤7}.
(S4.2) Fie f : V → {0, 1}. Găsiți Γ astfel încât Mod(Γ) = {f}.
(S4.3)

(i) Să se arate că mulțimea modelelor unei mulțimi satisfiabile și finite de formule este
infinită.
(ii) Găsiți o mulțime (infinită) de formule cu proprietatea că nu există o mulțime finită de
formule care să aibă exact aceleași modele.


---

# Seminar4-sol

FMI, Info, Anul I
Logică matematică și computațională
Seminar 4
Breviar
Pentru orice e și orice Γ, notăm cu e ⊨ Γ (și spunem că e satisface Γ sau e este model
pentru Γ) dacă, pentru orice φ ∈ Γ, e ⊨ φ. Pentru orice Γ, notăm cu Mod(Γ) mulțimea
modelelor lui Γ.
Spunem că Γ este satisfiabilă dacă există e : V → {0, 1} cu e ⊨ Γ și nesatisfiabilă în caz
contrar, când nu există e : V → {0, 1} cu e ⊨ Γ, i.e. pentru orice e : V → {0, 1} avem că
e ̸ ⊨ Γ.
Pentru orice mulțime Γ de formule și orice formulă φ, notăm Γ ⊨ φ (și spunem că din Γ
se deduce semantic φ sau că φ este consecință semantică a lui Γ) dacă pentru orice
e : V → {0, 1} cu e ⊨ Γ avem e ⊨ φ.
Pentru orice v ∈ V și e : V → {0, 1}, vom defini
ve :=
(
v,
dacă e(v) = 1,
¬v,
dacă e(v) = 0,
și, clar, e+(ve) = 1.
Exerciții
(S4.1) Să se găsească toate modelele fiecăreia dintre mulțimile de formule:
(i) Γ = {vn → vn+1 | n ∈ N};
(ii) Γ = {v0} ∪{vn → vn+1 | 0 ≤n ≤7}.
Demonstrație:

(i) Fie e : V → {0, 1} și n ∈ N. Atunci e ⊨ vn → vn+1 dacă și numai dacă e+(vn → vn+1) =
1 dacă și numai dacă e+(vn) → e+(vn+1) = 1 dacă și numai dacă e(vn) → e(vn+1) = 1
dacă și numai dacă e(vn) ≤e(vn+1). Prin urmare,
e ⊨ Γ
dacă și numai dacă
pentru orice n ∈ N, e ⊨ vn → vn+1
dacă și numai dacă
pentru orice n ∈ N, e(vn) ≤e(vn+1)
dacă și numai dacă
e(v0) ≤e(v1) ≤. . . ≤e(vn) ≤e(vn+1) ≤. . .
dacă și numai dacă
(pentru orice v ∈ V , e(v) = 0)
sau (există k ∈ N a.î. pentru orice i < k, e(vi) = 0 și,
pentru orice i ≥k, e(vi) = 1).
Definim e∞: V → {0, 1} astfel încât, pentru orice v ∈ V , e∞(v) = 0 și, pentru orice
k ∈ N, ek : V → {0, 1}, astfel încât, pentru orice n ∈ N,
ek(vn) =
(
dacă n < k
dacă n ≥k.
Atunci
Mod(Γ) = {ek | k ∈ N} ∪{e∞}.
(ii) Fie e : V → {0, 1}. Atunci
e ⊨ Γ
dacă și numai dacă
e ⊨ v0 și, pentru orice 0 ≤n ≤7, e ⊨ vn → vn+1
dacă și numai dacă
e(v0) = 1 și e(v0) ≤e(v1) ≤. . . ≤e(v7) ≤e(v8)
dacă și numai dacă
pentru orice n ∈ {0, 1, . . . , 8}, e(vn) = 1 .
Așadar,
Mod(Γ) = {e : V → {0, 1} | e(vn) = 1 pentru orice 0 ≤n ≤8}.
(S4.2) Fie f : V → {0, 1}. Găsiți Γ astfel încât Mod(Γ) = {f}.
Demonstrație:
Luăm Γ := V f = {vf | v ∈ V }.
Fie e : V → {0, 1}. Avem e ∈ Mod(Γ) dacă și numai dacă pentru orice v ∈ V , e ⊨ vf dacă și
numai dacă pentru orice v ∈ V , e+(vf) = 1. Vom arăta că ultima afirmație este echivalentă
cu e = f.
Presupunem că pentru orice v ∈ V , e+(vf) = 1. Fie v ∈ V . Vrem e(v) = f(v). Dacă
f(v) = 1, atunci vf = v și deci e(v) = e+(v) = e+(vf) = 1 = f(v). Dacă f(v) = 0, atunci
vf = ¬v și deci
e(v) = e+(v) = ¬¬e+(v) = ¬e+(¬v) = ¬e+(vf) = ¬1 = 0 = f(v).
Invers, presupunem că e = f și vrem să arătăm că pentru orice v ∈ V , e+(vf) = 1. Fie
v ∈ V . Atunci e+(vf) = f +(vf) = 1.

(S4.3)
(i) Să se arate că mulțimea modelelor unei mulțimi satisfiabile și finite de formule este
infinită.
(ii) Găsiți o mulțime (infinită) de formule cu proprietatea că nu există o mulțime finită de
formule care să aibă exact aceleași modele.
Demonstrație:
(i) Fie Γ o mulțime de formule ca în enunț. Dat fiind că Γ este satisfiabilă, admite un
model și fie acesta e. Pe de altă parte, dat fiind că Γ este finită, există un n ∈ N cu
proprietatea că S
φ ∈ Γ V ar(φ) ⊆{v0, v1, . . . , vn}.
Fie, atunci, pentru orice k ∈ N, câte o funcție ek : V → {0, 1}, definită, pentru orice
x ∈ V , prin:
ek(x) := { e(x) dacă x ∈ {v0, . . . , vn}; 1 dacă x ∈ {vn+1, . . . , vn+k}; 0 altfel. }
Atunci, pentru k ̸= l avem ek ̸= el.
Prin urmare, {ek | k ∈ N} este o mulțime
numărabilă, deci infinită. Pentru orice k ∈ N și φ ∈ Γ, aplicând Propoziția 1.12 pentru
φ, e și ek, avem că e+
k (φ) = e+(φ) = 1, deci ek ⊨ φ.
Am obținut astfel că {ek | k ∈ N} ⊆Mod(Γ). Așadar, Mod(Γ) este infinită.
(ii) Considerăm Γ := V = {vn | n ∈ N}, o mulțime infinită de formule. Demonstrăm
că Γ nu este echivalentă cu nicio mulțime finită de formule. Observăm că o evaluare
e : V → {0, 1} este model al lui Γ dacă și numai dacă e(vn) = 1 pentru orice n ∈ N
dacă și numai dacă e este funcția constant egală cu 1, funcție pe care o notăm cu 1.
Prin urmare, Mod(Γ) = {1}.
Fie acum ∆o mulțime finită de formule. Avem două cazuri:
(a) ∆nu este satisfiabilă. Atunci Mod(∆) = ∅.
(b) ∆este satisfiabilă.
Atunci aplicăm (i) pentru a concluziona că Mod(∆) este
infinită.
În ambele cazuri, obținem că Mod(∆) ̸= Mod(Γ), deci Γ nu este echivalentă cu ∆.


---

# Seminar5

FMI, Info, Anul I
Logică matematică și computațională
Seminar 5
(S5.1) Considerăm limbajul de ordinul I Lar = ( ˙<; ˙+, ˙×, ˙S; ˙0) (limbajul aritmeticii) și Lar-
structura N = (N, <, +, ·, S, 0).
(i) Fie x, y ∈ V cu x ̸= y, și t = ˙Sx ˙× ˙S ˙Sy = ˙×( ˙Sx, ˙S ˙Sy). Să se calculeze tN(e), unde
e : V → N este o evaluare ce veriﬁcă e(x) = 3 și e(y) = 7.
(ii) Fie ϕ = x ˙< ˙Sy → (x ˙<y ∨ x = y) = ˙<(x, ˙Sy) → ( ˙<(x, y) ∨ x = y). Să se arate că
N ⊨ ϕ[e] pentru orice e : V → N.
(S5.2) Considerăm limbajul de ordinul I Lar = ( ˙<; ˙+, ˙×, ˙S; ˙0) (limbajul aritmeticii) și Lar-
structura N = (N, <, +, ·, S, 0). Fie formula ϕ = ∀v4(v3 ˙<v4 ∨ v3 = v4). Să se caracterizeze
acele e : V → N ce au proprietatea că ϕN(e) = 1.
Notația 1. Fie L un limbaj de ordinul I. Pentru orice variabile x, y cu x ̸= y, orice L-
structură A cu universul notat cu A, orice e : V → A și orice a, b ∈ A, avem că:
(ey7 → b)x7 → a = (ex7 → a)y7 → b.
În acest caz, notăm valoarea lor comună cu ex7 → a,y7 → b. Așadar,
ex7 → a,y7 → b : V → A,
ex7 → a,y7 → b(v) = { e(v); dacă v ̸= x și v ̸= y; a; dacă v = x; b; dacă v = y.; (S5.3) Fie L un limbaj de ordinul I. Să se arate că pentru orice formule ϕ, ψ ale lui L și; orice variabile x, y cu x ̸= y avem (i) ∀x(ϕ ∧ ψ) ⊨; ⊨; ∀xϕ ∧ ∀xψ;; (ii) ∃y∀xϕ ⊨ ∀x∃yϕ;; (iii) ∀xϕ ⊨ ∃xϕ;; 1 }

(iv) ∀x(ϕ → ψ) ⊨ ∃xϕ → ∃xψ.
(S5.4) Fie x, y variabile cu x ̸= y. Să se dea exemple de limbaj de ordinul I, L, și de formule
ϕ, ψ ale lui L astfel încât:
(i) ∀x(ϕ ∨ ψ) ̸ ⊨ ∀xϕ ∨ ∀xψ;
(ii) ∀x∃yϕ ̸ ⊨ ∃y∀xϕ.
(S5.5) Considerăm limbajul Lar = ( ˙<, ˙+, ˙×, ˙S, ˙0) (limbajul aritmeticii) și Lar-structura
canonică peste acest limbaj N := (N, <, +, ·, S, 0). Să se dea exemplu de Lar-formule ϕ1, ϕ2,
ϕ3 astfel încât pentru orice e : V → N,
(i) N ⊨ ϕ1[e] ⇔ e(v0) este par;
(ii) N ⊨ ϕ2[e] ⇔ e(v0) este prim;
(iii) N ⊨ ϕ3[e] ⇔ e(v0) este putere a lui 2 cu exponent strict pozitiv.


---

# Seminar5-sol

FMI, Info, Anul I
Logică matematică și computațională
Seminar 5
(S5.1) Considerăm limbajul de ordinul I Lar = ( ˙<; ˙+, ˙×, ˙S; ˙0) (limbajul aritmeticii) și Lar-
structura N = (N, <, +, ·, S, 0).
(i) Fie x, y ∈ V cu x ̸= y, și t = ˙Sx ˙× ˙S ˙Sy = ˙×( ˙Sx, ˙S ˙Sy). Să se calculeze tN(e), unde
e : V → N este o evaluare ce veriﬁcă e(x) = 3 și e(y) = 7.
(ii) Fie ϕ = x ˙< ˙Sy → (x ˙<y ∨ x = y) = ˙<(x, ˙Sy) → ( ˙<(x, y) ∨ x = y). Să se arate că
N ⊨ ϕ[e] pentru orice e : V → N.
Demonstrație:
(i) Pentru orice interpretare e : V → N, avem
tN(e)
=
˙×
N(( ˙Sx)N(e), ( ˙S ˙Sy)N(e)) = ( ˙Sx)N(e) · ( ˙S ˙Sy)N(e)
=
˙SN(xN(e)) · ˙SN(( ˙Sy)N(e)) = S(e(x)) · S( ˙SN(yN(e)))
=
S(e(x)) · S(S(e(y))).
Prin urmare, dacă e(x) = 3 și e(y) = 7, atunci
tN(e) = S(3) · S(S(7)) = 4 · 9 = 36.
(ii) Pentru orice interpretare e : V → N, avem
N ⊨ ϕ[e]
 ⇐ ⇒
N ̸ ⊨ ( ˙<(x, ˙Sy))[e] sau N ⊨ ( ˙<(x, y) ∨ x = y)[e]
 ⇐ ⇒
˙<N(e(x), S(e(y)) nu e satisfăcută sau
N ⊨ ( ˙<(x, y))[e] sau N ⊨ (x = y)[e]
 ⇐ ⇒
< (e(x), S(e(y)) nu e satisfăcută sau < (e(x), e(y))
sau e(x) = e(y)
 ⇐ ⇒
e(x) ≥S(e(y)) sau e(x) < e(y) sau e(x) = e(y)
 ⇐ ⇒
e(x) ≥e(y) + 1 sau e(x) < e(y) sau e(x) = e(y).

Prin urmare, N ⊨ ϕ[e] pentru orice e : V → N.
De obicei, scriem:
N ⊨ ϕ[e]
 ⇐ ⇒
N ̸ ⊨ ( ˙<(x, ˙Sy))[e] sau N ⊨ ( ˙<(x, y) ∨ x = y)[e]
 ⇐ ⇒
e(x) ≥S(e(y)) sau e(x) < e(y) sau e(x) = e(y)
 ⇐ ⇒
e(x) ≥e(y) + 1 sau e(x) < e(y) sau e(x) = e(y).
(S5.2) Considerăm limbajul de ordinul I Lar = ( ˙<; ˙+, ˙×, ˙S; ˙0) (limbajul aritmeticii) și Lar-
structura N = (N, <, +, ·, S, 0). Fie formula ϕ = ∀v4(v3 ˙<v4 ∨ v3 = v4). Să se caracterizeze
acele e : V → N ce au proprietatea că ϕN(e) = 1.
Demonstrație:
Fie e : V → N. Avem:
ϕN(e) = 1
 ⇐ ⇒
(∀v4(v3 ˙<v4 ∨ v3 = v4))N(e) = 1
 ⇐ ⇒
pentru orice a ∈ N, (v3 ˙<v4 ∨ v3 = v4)N(ev47 → a) = 1
 ⇐ ⇒
pentru orice a ∈ N, (v3 ˙<v4)N(ev47 → a) ∨ (v3 = v4)N(ev47 → a) = 1
 ⇐ ⇒
pentru orice a ∈ N, (v3 ˙<v4)N(ev47 → a) = 1 sau (v3 = v4)N(ev47 → a) = 1
 ⇐ ⇒
pentru orice a ∈ N, ev47 → a(v3) < ev47 → a(v4) sau ev47 → a(v3) = ev47 → a(v4)
 ⇐ ⇒
pentru orice a ∈ N, ev47 → a(v3) ≤ev47 → a(v4)
 ⇐ ⇒
pentru orice a ∈ N, e(v3) ≤a
 ⇐ ⇒
e(v3) = 0.
Notația 1. Fie L un limbaj de ordinul I. Pentru orice variabile x, y cu x ̸= y, orice L-
structură A cu universul notat cu A, orice e : V → A și orice a, b ∈ A, avem că:
(ey7 → b)x7 → a = (ex7 → a)y7 → b.
În acest caz, notăm valoarea lor comună cu ex7 → a,y7 → b. Așadar,
ex7 → a,y7 → b : V → A,
ex7 → a,y7 → b(v) = { e(v); dacă v ̸= x și v ̸= y; a; dacă v = x; b; dacă v = y.; (S5.3) Fie L un limbaj de ordinul I. Să se arate că pentru orice formule ϕ, ψ ale lui L și; orice variabile x, y cu x ̸= y avem 2 }

(i) ∀x(ϕ ∧ ψ) ⊨
 ⊨
∀xϕ ∧ ∀xψ;
(ii) ∃y∀xϕ ⊨ ∀x∃yϕ;
(iii) ∀xϕ ⊨ ∃xϕ;
(iv) ∀x(ϕ → ψ) ⊨ ∃xϕ → ∃xψ.
Demonstrație:
Fie A o L-structură cu universul notat cu A și e : V → A.
(i) Avem că A ⊨ (∀x(ϕ ∧ ψ))[e]
 ⇐ ⇒ pentru orice a ∈ A, avem A ⊨ (ϕ ∧ ψ)[ex7 → a]
 ⇐ ⇒ pentru orice a ∈ A,
 A ⊨ ϕ[ex7 → a] și A ⊨ ψ[ex7 → a]

(*).
Pe de altă parte, A ⊨ (∀xϕ ∧ ∀xψ)[e] ⇐ ⇒ A ⊨ (∀xϕ)[e] și A ⊨ (∀xψ)[e] ⇐ ⇒
 pentru
orice b ∈ A, avem A ⊨ ϕ[ex7 → b]

(**) și
 pentru orice c ∈ A, avem A ⊨ ψ[ex7 → c]

(***).
Mai întâi, presupunem (*) și arătăm (**) și (***). Pentru (**), ﬁe b ∈ A, și avem,
luând în (*) a := b, că A ⊨ ϕ[ex7 → b] și A ⊨ ψ[ex7 → b], deci A ⊨ ϕ[ex7 → b]. Pentru (***), ﬁe
c ∈ A, și avem, luând în (*) a := c, că A ⊨ ϕ[ex7 → c] și A ⊨ ψ[ex7 → c], deci A ⊨ ψ[ex7 → c].
Presupunem acum (**) și (***) și demonstrăm (*). Fie a ∈ A. Luând în (**) b := a,
avem A ⊨ ϕ[ex7 → a]. Luând în (***) c := a, avem A ⊨ ψ[ex7 → a]. Deci, A ⊨ ϕ[ex7 → a] și
A ⊨ ψ[ex7 → a], ceea ce trebuia demonstrat.
(ii) Avem că A ⊨ (∃y∀xϕ)[e] ⇐ ⇒ există b ∈ A
a.î.
pentru orice a ∈ A avem A ⊨
ϕ[(ey7 → b)x7 → a], i.e., folosind ipoteza că x ̸= y, A ⊨ ϕ[ex7 → a,y7 → b] (*).
Pe de altă parte, A ⊨ (∀x∃yϕ)[e] ⇐ ⇒ pentru orice c ∈ A există d ∈ A
a.î. A ⊨
ϕ[(ex7 → c)y7 → d], i.e., folosind ipoteza că x ̸= y, A ⊨ ϕ[ex7 → c,y7 → d] (**).
Știm (*) și vrem să arătăm (**).
Fie c ∈ A. Vrem d ∈ A cu A ⊨ ϕ[ex7 → c,y7 → d].
Arătăm că A ⊨ ϕ[ex7 → c,y7 → b], unde b-ul este cel din (*), ﬁindcă atunci putem lua d := b.
Luând în (*) a := c, obținem A ⊨ ϕ[ex7 → c,y7 → b], ceea ce ne trebuia.
(iii) Presupunem că A ⊨ (∀xϕ)[e], i.e. că, pentru orice a ∈ A, A ⊨ ϕ[ex → a] (*).
Vrem să arătăm că A ⊨ (∃xϕ)[e], i.e. că există b ∈ A cu A ⊨ ϕ[ex7 → b]. Cum A ̸= ∅,
ﬁe c ∈ A arbitrar. Atunci, conform (*) (pentru a := c), A ⊨ ϕ[ex7 → c], deci putem lua
b := c.
(iv) Presupunem că A ⊨ (∀x(ϕ → ψ))[e], echivalent cu: pentru orice a ∈ A cu A ⊨ ϕ[ex7 → a]
avem că A ⊨ ψ[ex7 → a] (*).

Vrem să arătăm că A ⊨ (∃xϕ → ∃xψ)[e], echivalent cu: dacă există b ∈ A cu A ⊨
ϕ[ex7 → b], atunci există c ∈ A cu A ⊨ ψ[ex7 → c].
Presupunem, deci, că avem un b ∈ A cu A ⊨ ϕ[ex7 → b] (**). Vrem să arătăm că există
c ∈ A cu A ⊨ ψ[ex7 → c] (***).
Conform (*) (pentru a := b) și (**), avem A ⊨ ψ[ex7 → b]. Putem lua, deci, în (***),
c := b și am terminat.
(S5.4) Fie x, y variabile cu x ̸= y. Să se dea exemple de limbaj de ordinul I, L, și de formule
ϕ, ψ ale lui L astfel încât:
(i) ∀x(ϕ ∨ ψ) ̸ ⊨ ∀xϕ ∨ ∀xψ;
(ii) ∀x∃yϕ ̸ ⊨ ∃y∀xϕ.
Demonstrație:
Considerăm Lar = ( ˙<, ˙+, ˙×, ˙S, ˙0), Lar-structura N := (N, <, +, ·, S, 0) și
e : V → N o evaluare arbitrară (să zicem, punem, pentru orice v ∈ V , e(v) := 7).
(i) Fie ˙2 := ˙S ˙S ˙0, ϕ := x ˙<˙2 și ψ := ¬(x ˙<˙2). Atunci
N ⊨ ∀x(ϕ ∨ ψ)[e].
Pe de altă parte,
(a) N ⊨ (∀xϕ)[e] ⇐ ⇒ pentru orice n ∈ N avem N ⊨ ϕ[ex7 → n] ⇐ ⇒ pentru orice
n ∈ N, avem n < 2, ceea ce nu este adevărat (luând n := 3, de exemplu). Deci,
N ̸ ⊨ (∀xϕ)[e].
(b) N ⊨ (∀xψ)[e] ⇐ ⇒ pentru orice n ∈ N avem N ⊨ ψ[ex7 → n] ⇐ ⇒ pentru orice
n ∈ N, avem n ≥2, ceea ce nu este adevărat (luând n := 1, de exemplu). Deci,
N ̸ ⊨ (∀xψ)[e].
Prin urmare,
N ̸ ⊨ (∀xϕ ∨ ∀xψ)[e].
(ii) Fie ϕ := x ˙<y. Atunci
N ⊨ (∀x∃yϕ)[e]
 ⇐ ⇒
pentru orice n ∈ N, avem N ⊨ (∃yϕ)[ex7 → n]
 ⇐ ⇒
pentru orice n ∈ N există m ∈ N a.î. N ⊨ ϕ[ex7 → n,y7 → m]
 ⇐ ⇒
pentru orice n ∈ N există m ∈ N a.î. n < m,

ceea ce este adevărat – se ia, de pildă, m := n + 1. Așadar,
N ⊨ (∀x∃yϕ)[e].
Pe de altă parte,
N ⊨ (∃y∀xϕ)[e]
 ⇐ ⇒
există m ∈ N a.î. N ⊨ (∀xϕ)[ey7 → m]
 ⇐ ⇒
există m ∈ N a.î. pentru orice n ∈ N
avem N ⊨ ϕ[ex7 → n,y7 → m]
 ⇐ ⇒
există m ∈ N a.î. pentru orice n ∈ N avem n < m,
ceea ce este fals. Așadar,
N ̸ ⊨ (∃y∀xϕ)[e].
(S5.5) Considerăm limbajul Lar = ( ˙<, ˙+, ˙×, ˙S, ˙0) (limbajul aritmeticii) și Lar-structura
canonică peste acest limbaj N := (N, <, +, ·, S, 0). Să se dea exemplu de Lar-formule ϕ1, ϕ2,
ϕ3 astfel încât pentru orice e : V → N,
(i) N ⊨ ϕ1[e] ⇔ e(v0) este par;
(ii) N ⊨ ϕ2[e] ⇔ e(v0) este prim;
(iii) N ⊨ ϕ3[e] ⇔ e(v0) este putere a lui 2 cu exponent strict pozitiv.
Demonstrație:
(i) Luăm
ϕ1 := ∃v1(v1 ˙+v1 = v0).
(ii) Luăm
ϕ2 := ˙S ˙0 ˙<v0 ∧ ∀v1((v1 ˙<v0 ∧ ∃v2(v1 ˙×v2 = v0)) → v1 = ˙S ˙0).
(iii) Luăm
ϕ3 := ˙S ˙0 ˙<v0 ∧ ∀v1(( ˙S ˙0 ˙<v1 ∧ ∃v2(v1 ˙×v2 = v0)) → ∃v2(v1 = v2 ˙+v2)).


---

# Seminar6

FMI, Info, Anul I
Logică matematică și computațională
Seminar 6
(S6.1) Fie L un limbaj de ordinul I. Să se arate că pentru orice L-formule ϕ, ψ și orice
variabilă x / ∈ FV (ϕ),
(i) ∀x(ϕ ∧ ψ) ⊨
 ⊨
ϕ ∧ ∀xψ;
(ii) ϕ ⊨
 ⊨
∃xϕ;
(iii) ∃x(ψ → ϕ) ⊨
 ⊨
∀xψ → ϕ.
(S6.2) Considerăm limbajul L ce conține un singur simbol, anume un simbol de relație de
aritate 2, notat cu ∼ . Să se scrie un L-enunț ϕ ce spune că relația asociată simbolului este
o relație de echivalență cu proprietatea că ﬁecare clasă a sa are exact două elemente. Să
se determine mulțimea acelor n ∈ N∗cu proprietatea că există o L-structură cu n elemente
care satisface ϕ.
(S6.3) Considerăm limbajul Lr ce conține doar două simboluri, anume două simboluri de
operație de aritate 2, notate cu ˙+ și ˙×, și Lr-structura R := (R, +, ·). Să se dea exemplu de
Lr-formulă ψ astfel încât pentru orice e : V → R,
R ⊨ ψ[e] ⇔ e(v0) ≤e(v1).
(S6.4) Considerăm limbajul L ce conține un singur simbol, anume un simbol de relație de
aritate 2. Să se găsească un enunț ϕ astfel încât (Q, <) ⊨ ϕ, dar (Z, <) ̸ ⊨ ϕ.
(S6.5) (Exercițiu suplimentar) Considerăm limbajul L ce conține un singur simbol, anume
un simbol de funcție de aritate 2. Să se găsească un enunț ϕ astfel încât (Z, +) ⊨ ϕ, dar
(Z×Z, +) ̸ ⊨ ϕ (în ultima sa apariție, simbolul + denotă operația de adunare pe componente
pe Z × Z).


---

# Seminar6-sol

FMI, Info, Anul I
Logică matematică și computațională
Seminar 6
(S6.1) Fie L un limbaj de ordinul I. Să se arate că pentru orice L-formule ϕ, ψ și orice
variabilă x / ∈ FV (ϕ),
(i) ∀x(ϕ ∧ ψ) ⊨
 ⊨
ϕ ∧ ∀xψ;
(ii) ϕ ⊨
 ⊨
∃xϕ;
(iii) ∃x(ψ → ϕ) ⊨
 ⊨
∀xψ → ϕ.
Demonstrație:
Fie A o L-structură și e : V → A.
(i) Avem, pe de-o parte, A ⊨ (∀x(ϕ ∧ ψ))[e] ⇐ ⇒ pentru orice a ∈ A, A ⊨ (ϕ ∧ ψ)[ex7 → a]
 ⇐ ⇒ pentru orice a ∈ A, A ⊨ ϕ[ex7 → a] și A ⊨ ψ[ex7 → a] (*).
Pe de altă parte, A ⊨ (ϕ ∧ ∀xψ)[e] ⇐ ⇒ A ⊨ ϕ[e] și A ⊨ ∀xψ[e] ⇐ ⇒ A ⊨ ϕ[e] și
pentru orice a ∈ A, A ⊨ ψ[ex7 → a] ⇐ ⇒ pentru orice a ∈ A, A ⊨ ϕ[e] și A ⊨ ψ[ex7 → a]
(**).
Vrem să arătăm că (*) este echivalent cu (**). Pentru aceasta, este suﬁcient să arătăm
că, pentru orice a ∈ A, A ⊨ ϕ[ex←a] dacă și numai dacă A ⊨ ϕ[e].
Fie a ∈ A. Din Propoziția 3.29, este suﬁcient să arătăm că pentru orice v ∈ FV (ϕ),
ex7 → a(v) = e(v). Fie v ∈ FV (ϕ). Cum x / ∈ FV (ϕ), avem v ̸= x. Dar, atunci, din
deﬁniția lui ex7 → a, rezultă că ex7 → a(v) = e(v), ceea ce trebuia arătat.
Scriem raționamentul de mai sus în felul următor, pe scurt:
A ⊨ (∀x(ϕ ∧ ψ))[e]
 ⇐ ⇒
pentru orice a ∈ A, A ⊨ (ϕ ∧ ψ)[ex7 → a]
 ⇐ ⇒
pentru orice a ∈ A, A ⊨ ϕ[ex7 → a] și A ⊨ ψ[ex7 → a]
 ⇐ ⇒
pentru orice a ∈ A, A ⊨ ϕ[e] și A ⊨ ψ[ex7 → a] (Prop. 3.29)
 ⇐ ⇒
A ⊨ ϕ[e] și pentru orice a ∈ A, A ⊨ ψ[ex7 → a]
 ⇐ ⇒
A ⊨ ϕ[e] și A ⊨ ∀xψ[e] ⇐ ⇒ A ⊨ (ϕ ∧ ∀xψ)[e].

(ii) Avem:
A ⊨ (∃xϕ)[e]
 ⇐ ⇒
există a ∈ A a.î. A ⊨ ϕ[ex7 → a]
 ⇐ ⇒
există a ∈ A a.î. A ⊨ ϕ[e] (Prop. 3.29)
 ⇐ ⇒
A ⊨ ϕ[e].
(iii) Avem:
A ⊨ (∃x(ψ → ϕ))[e]
 ⇐ ⇒
există a ∈ A a.î. A ⊨ (ψ → ϕ)[ex7 → a]
 ⇐ ⇒
există a ∈ A a.î.
 A ̸ ⊨ ψ[ex7 → a] sau A ⊨ ϕ[ex7 → a]

 ⇐ ⇒
există a ∈ A a.î.
 A ̸ ⊨ ψ[ex7 → a] sau A ⊨ ϕ[e]

(Prop. 3.29)
 ⇐ ⇒
(există a ∈ A a.î. A ̸ ⊨ ψ[ex7 → a]) sau A ⊨ ϕ[e]
 ⇐ ⇒
A ̸ ⊨ ∀xψ[e] sau A ⊨ ϕ[e]
 ⇐ ⇒
A ⊨ (∀xψ → ϕ)[e].
(S6.2) Considerăm limbajul L ce conține un singur simbol, anume un simbol de relație de
aritate 2, notat cu ∼ . Să se scrie un L-enunț ϕ ce spune că relația asociată simbolului este
o relație de echivalență cu proprietatea că ﬁecare clasă a sa are exact două elemente. Să
se determine mulțimea acelor n ∈ N∗cu proprietatea că există o L-structură cu n elemente
care satisface ϕ.
Demonstrație:
Enunțul ϕ va ﬁconjuncția celor trei proprietăți ale relațiilor de echivalență, anume:
• ∀v0(v0 ∼ v0),
• ∀v0∀v1(v0 ∼ v1 → v1 ∼ v0),
• ∀v0∀v1∀v2(((v0 ∼ v1) ∧ (v1 ∼ v2)) → (v0 ∼ v2)),
împreună cu:
∀v0∃v1(v0 ∼ v1 ∧ ¬(v0 = v1) ∧ ∀v2(v2 ∼ v0 → (v2 = v0 ∨ v2 = v1))).
Este imediat faptul că o mulțime ﬁnită poate ﬁînzestrată cu o asemenea relație dacă și numai
dacă are un număr par de elemente.
Așadar, mulțimea cerută este mulțimea numerelor
naturale nenule pare.
(S6.3) Considerăm limbajul Lr ce conține doar două simboluri, anume două simboluri de
operație de aritate 2, notate cu ˙+ și ˙×, și Lr-structura R := (R, +, ·). Să se dea exemplu de
Lr-formulă ψ astfel încât pentru orice e : V → R,
R ⊨ ψ[e] ⇔ e(v0) ≤e(v1).

Demonstrație:
Luăm
ψ := ∃v2(v1 = v0 ˙+(v2 ˙×v2)).
(S6.4) Considerăm limbajul L ce conține un singur simbol, anume un simbol de relație de
aritate 2. Să se găsească un enunț ϕ astfel încât (Q, <) ⊨ ϕ, dar (Z, <) ̸ ⊨ ϕ.
Demonstrație:
Luăm
ϕ := ∀v0∀v1(v0 < v1 → ∃v2(v0 < v2 ∧ v2 < v1)).
(S6.5) (Exercițiu suplimentar) Considerăm limbajul L ce conține un singur simbol, anume
un simbol de funcție de aritate 2. Să se găsească un enunț ϕ astfel încât (Z, +) ⊨ ϕ, dar
(Z×Z, +) ̸ ⊨ ϕ (în ultima sa apariție, simbolul + denotă operația de adunare pe componente
pe Z × Z).
Demonstrație:
Prima soluție: se ia ϕ ca ﬁind
∀v0∀v1((¬∃v2(v0 = v2 + v2) ∧ ¬∃v2(v1 = v2 + v2)) → ∃v2(v0 + v1 = v2 + v2)),
ce exprimă faptul că suma a două elemente “nepare” este pară – în Z, avem într-adevăr
regula “impar + impar = par”, dar în Z × Z avem contraexemplul (1, 0) + (0, 1) = (1, 1).
A doua soluție: se ia ϕ ca ﬁind
∃v2∀v0(∃v1(v0 = v1 + v1) ∨ ∃v1(v0 = v1 + v1 + v2)),
ce este adevărată în Z, unde orice element este ori de forma 2z, ori de forma 2z + 1, dar
nu este adevărat în Z × Z, unde relația de congruență indusă de elementele pare are patru
clase, și nu două.


---

# Seminar7

FMI, Info, Anul I
Logică matematică și computațională
Seminar 4
Pentru primele două exerciții, fixăm L un limbaj de ordinul I care conține:
• două simboluri de relații unare R, S și două simboluri de relații binare P, Q;
• un simbol de funcție unară f și un simbol de funcție binară g;
• două simboluri de constante c, d.
(S4.1) Să se găsească forme normale prenex pentru următoarele formule ale lui L:
(i) ∀x(f(x) = c) ∧ ¬∀z(g(y, z) = d);
(ii) ∀y(∀xP(x, y) → ∃zQ(x, z));
(iii) ∃x∀yP(x, y) ∨ ¬∃y(S(y) → ∀zR(z));
(iv) ∃z(∃xQ(x, z) ∨ ∃xR(x)) → ¬(¬∃xR(x) ∧ ∀x∃zQ(z, x)).
(S4.2) Să se găsească o formă normală Skolem pentru enunțul φ în formă normală prenex,
unde φ este, pe rând:
(i) ∀x∃z(f(x) = c ∧ ¬(g(x, z) = d));
(ii) ∀y∃z∃u(P(u, y) → Q(y, z));
(iii) ∃x∀u∀y∃z(P(x, u) ∨ ¬(S(y) → R(z)));
(iv) ∀z∀x∃u∀v((Q(x, z) ∨ R(x)) → (R(u) ∨ ¬Q(v, u))).
(S4.3) Demonstrați că orice clasă finit axiomatizabilă K de L-structuri este axiomatizată
de un singur enunț.
(S4.4) Demonstrați că dacă o clasă K de L-structuri este finit axiomatizabilă, atunci com-
plementul să Kc este de asemenea finit axiomatizabilă.

(S4.5) Considerăm limbajul L ce conține un singur simbol, anume un simbol de relație de
aritate 2. Să se găsească un enunț φ astfel încât (Z×Z, <) ⊨ φ, dar (Z, <) ̸ ⊨ φ, unde ordinea
peste Z × Z este pe componente: (a, b) < (c, d) ddacă a < c și b < d.
(S4.6) Fie L un limbaj de ordinul întâi și Γ o mulțime de enunțuri ale lui L. Demonstrați
următoarele:
(i) Mod(Γ) = Mod(Th(Γ)).
(ii) Th(Γ) este o L-teorie.
(iii) Fie T o L-teorie a.î. Γ ⊆T. Atunci Th(Γ) ⊆T.


---

# Seminar7-sol

FMI, Info, Anul I
Logică matematică și computațională
Seminar 4
Pentru primele două exerciții, fixăm L un limbaj de ordinul I care conține:
• două simboluri de relații unare R, S și două simboluri de relații binare P, Q;
• un simbol de funcție unară f și un simbol de funcție binară g;
• două simboluri de constante c, d.
(S4.1) Să se găsească forme normale prenex pentru următoarele formule ale lui L:
(i) ∀x(f(x) = c) ∧ ¬∀z(g(y, z) = d);
(ii) ∀y(∀xP(x, y) → ∃zQ(x, z));
(iii) ∃x∀yP(x, y) ∨ ¬∃y(S(y) → ∀zR(z));
(iv) ∃z(∃xQ(x, z) ∨ ∃xR(x)) → ¬(¬∃xR(x) ∧ ∀x∃zQ(z, x)).
Demonstrație:
(i)
∀x(f(x) = c) ∧ ¬∀z(g(y, z) = d)
 ⊨
 ⊨
∀x(f(x) = c) ∧ ∃z¬(g(y, z) = d)
 ⊨
 ⊨
∀x∃z(f(x) = c ∧ ¬(g(y, z) = d)).
(ii)
∀y(∀xP(x, y) → ∃zQ(x, z))
 ⊨
 ⊨
∀y∃z(∀xP(x, y) → Q(x, z))
 ⊨
 ⊨
∀y∃z(∀uP(u, y) → Q(x, z))
 ⊨
 ⊨
∀y∃z∃u(P(u, y) → Q(x, z)).

(iii)
∃x∀yP(x, y) ∨ ¬∃y(S(y) → ∀zR(z))
 ⊨
 ⊨
∃x(∀yP(x, y) ∨ ¬∃y∀z(S(y) → R(z))
 ⊨
 ⊨
∃x(∀yP(x, y) ∨ ∀y∃z¬(S(y) → R(z))
 ⊨
 ⊨
∃x(∀uP(x, u) ∨ ∀y∃z¬(S(y) → R(z))
 ⊨
 ⊨
∃x∀u∀y∃z(P(x, u) ∨ ¬(S(y) → R(z)).
(iv)
∃z(∃xQ(x, z) ∨ ∃xR(x)) → ¬(¬∃xR(x) ∧ ∀x∃zQ(z, x))
 ⊨
 ⊨
∃z∃x(Q(x, z) ∨ R(x)) → (¬¬∃xR(x) ∨ ¬∀x∃zQ(z, x))
 ⊨
 ⊨
∃z∃x(Q(x, z) ∨ R(x)) → (∃xR(x) ∨ ∃x∀z¬Q(z, x))
 ⊨
 ⊨
∃z∃x(Q(x, z) ∨ R(x)) → ∃x(R(x) ∨ ∀z¬Q(z, x))
 ⊨
 ⊨
∃z∃x(Q(x, z) ∨ R(x)) → ∃x∀z(R(x) ∨ ¬Q(z, x))
 ⊨
 ⊨
∃z∃x(Q(x, z) ∨ R(x)) → ∃u∀v(R(u) ∨ ¬Q(v, u))
 ⊨
 ⊨
∀z∀x∃u∀v((Q(x, z) ∨ R(x)) → (R(u) ∨ ¬Q(v, u))).
(S4.2) Să se găsească o formă normală Skolem pentru enunțul φ în formă normală prenex,
unde φ este, pe rând:
(i) ∀x∃z(f(x) = c ∧ ¬(g(x, z) = d));
(ii) ∀y∃z∃u(P(u, y) → Q(y, z));
(iii) ∃x∀u∀y∃z(P(x, u) ∨ ¬(S(y) → R(z)));
(iv) ∀z∀x∃u∀v((Q(x, z) ∨ R(x)) → (R(u) ∨ ¬Q(v, u))).
Demonstrație:
(i) Avem φ1 = ∀x(f(x) = c ∧ ¬(g(x, z) = d)z(h(x)) = ∀x(f(x) = c ∧ ¬(g(x, h(x)) = d),
unde h este un nou simbol de operație unară. Cum φ1 este o formulă universală avem
φSk = φ1.
(ii) Avem φ1 = ∀y∃u(P(u, y) → Q(y, z))z(p(y)) = ∀y∃u(P(u, y) → Q(y, p(y))), unde p
este un nou simbol de operație unară, și φ2 = ∀y(P(u, y) → Q(y, p(y)))u(j(y)) =
∀y(P(j(y), y) → Q(y, p(y))), unde j este un nou simbol de operație unară. Cum φ2
este o formulă universală avem φSk = φ2.

(iii) Avem φ1 = ∀u∀y∃z(P(x, u) ∨ ¬(S(y) → R(z)))x(m) = ∀u∀y∃z(P(m, u) ∨ ¬(S(y) →
R(z))), unde m este un nou simbol de constantă, și φ2 = ∀u∀y(P(m, u) ∨ ¬(S(y) →
R(z)))z(k(u, y)) = ∀u∀y(P(m, u) ∨ ¬(S(y) → R(k(u, y)))), unde k este un nou simbol
de operație binară. Cum φ2 este o formulă universală avem φSk = φ2.
(iv) Avem
φ1 = ∀z∀x∀v((Q(x, z) ∨ R(x)) → (R(u) ∨ ¬Q(v, u)))u(n(z, x))
= ∀z∀x∀v((Q(x, z) ∨ R(x)) → (R(n(z, x)) ∨ ¬Q(v, n(z, x)))),
unde n este un nou simbol de operație binară. Cum φ1 este o formulă universală avem
φSk = φ1.
(S4.3) Demonstrați că orice clasă finit axiomatizabilă K de L-structuri este axiomatizată
de un singur enunț.
Demonstrație:
Fie Γ = {φ1, . . . , φn} o mulțime finită de enunțuri a.î. K = Mod(Γ). Fie
φ := φ1 ∧ φ2 ∧ . . . ∧ φn. Atunci A ⊨ Γ ⇐ ⇒ A ⊨ φi pentru orice i ∈ {1, . . . , n} ⇐ ⇒ A ⊨ φ.
Așadar, Mod(φ) = Mod(Γ) = K.
(S4.4) Demonstrați că dacă o clasă K de L-structuri este finit axiomatizabilă, atunci com-
plementul să Kc este de asemenea finit axiomatizabilă.
Demonstrație:
Conform (S6.3), K este axiomatizată de un singur enunț φ, deci K =
Mod(φ). Rezultă imediat că pentru orice L-structură A,
A ∈ Kc ⇐ ⇒ A / ∈ K ⇐ ⇒ A ̸ ⊨ φ ⇐ ⇒ A ⊨ ¬φ.
Prin urmare, Kc = Mod(¬φ).
(S4.5) Considerăm limbajul L ce conține un singur simbol, anume un simbol de relație de
aritate 2. Să se găsească un enunț φ astfel încât (Z×Z, <) ⊨ φ, dar (Z, <) ̸ ⊨ φ, unde ordinea
peste Z × Z este pe componente: (a, b) < (c, d) ddacă a < c și b < d.
Demonstrație:
Luăm
φ := ∃v0∃v1(¬(v0 < v1) ∧ ¬(v1 < v0) ∧ ¬(v0 = v1)).
Atunci (Z × Z, <) ⊨ φ dacă și numai dacă există (m1, n1), (m2, n2) ∈ Z × Z incomparabile,
ceea ce este adevărat: luăm (0, 1) și (1, 0) în ordinea produs. Deci, (Z × Z, <) ⊨ φ.
Pe de altă parte, (Z, <) ⊨ φ ddacă există m, n ∈ Z cu ¬(m < n) ∧ ¬(n < m) ∧ ¬(m = n),
ceea ce este fals, deoarece < este o ordine totală pe Z. Deci, (Z, <) ̸ ⊨ φ.

(S4.6) Fie L un limbaj de ordinul întâi și Γ o mulțime de enunțuri ale lui L. Demonstrați
următoarele:
(i) Mod(Γ) = Mod(Th(Γ)).
(ii) Th(Γ) este o L-teorie.
(iii) Fie T o L-teorie a.î. Γ ⊆T. Atunci Th(Γ) ⊆T.
Demonstrație:
(i) ”⊇” Pentru orice φ ∈ Γ, avem că Γ ⊨ φ, deci φ ∈ Th(Γ). Așadar, Γ ⊆Th(Γ). Aplicăm
Lema 4.72.(ii).
”⊆” Fie A ∈ Mod(Γ) și φ ∈ Th(Γ) arbitrar. Avem că A ⊨ Γ și Γ ⊨ φ, deci A ⊨ φ.
Așadar, A ∈ Mod(Th(Γ)).
(ii) Demonstrăm că Th(Γ) este o L-teorie. Pentru orice enunț φ, avem că
Th(Γ) ⊨ φ
 ⇐ ⇒
Mod(Th(Γ)) ⊆Mod(φ) ⇐ ⇒ Mod(Γ) ⊆Mod(φ) (conform (i))
 ⇐ ⇒
Γ ⊨ φ ⇐ ⇒ φ ∈ Th(Γ).
(iii) Fie T o L-teorie care conține Γ și φ ∈ Th(Γ). Din Mod(Γ) ⊆Mod(φ) și Mod(T) ⊆
Mod(Γ) rezultă că Mod(T) ⊆Mod(φ), deci T ⊨ φ. Deoarece T esteL-teorie, obținem
că φ ∈ T. Așadar, Th(Γ) ⊆T.


---

# Seminar8

FMI, Info, Anul I
Logică matematică și computațională
Seminar 8
Se notează cu LGraf limbajul care conține un singur simbol, anume un simbol de relație de
aritate 2, notat aici cu ˙E. Fie Γ := {(IREFL), (SIM)}, unde
(IREFL)
:=
∀x¬˙E(x, x)
(SIM)
:=
∀x∀y( ˙E(x, y) → ˙E(y, x)).
Atunci clasa tuturor grafurilor (neorientate) este axiomatizată de Γ, adică este egală cu
Mod(Γ).
(S8.1) Să se axiomatizeze următoarele clase de grafuri:
(i) grafurile complete;
(ii) grafurile cu proprietatea că orice vârf are exact o muchie incidentă;
(iii) grafurile care au cel puțin un ciclu de lungime 3.
Teorema 1 (Teorema de compacitate pentru logica de ordinul I). Fie L un limbaj de ordinul
I și Γ o mulțime de L-enunțuri. Dacă orice submulțime finită a lui Γ este satisfiabilă, atunci
Γ este satisfiabilă.
(S8.2) Să se arate că clasa grafurilor conexe nu este axiomatizabilă.
(S8.3) Fie K o clasă de L-structuri și Kc complementul său în clasa tuturor L-structurilor.
Dacă atât K cât și Kc sunt axiomatizabile, atunci amândouă sunt finit axiomatizabile.
(S8.4) Fie L un limbaj de ordinulîntâi și și Γ o mulțime de enunțuri ale lui L cu proprietatea
că
(*)
pentru orice m ∈ N, Γ are un model finit de cardinal ≥m.
Notăm cu M clasa modelelor finite ale lui Γ. Demonstrați că M nu este axiomatizabilă.


---

# Seminar8-sol

FMI, Info, Anul I
Logică matematică și computațională
Seminar 8
Se notează cu LGraf limbajul care conține un singur simbol, anume un simbol de relație de
aritate 2, notat aici cu ˙E. Fie Γ := {(IREFL), (SIM)}, unde
(IREFL)
:=
∀x¬˙E(x, x)
(SIM)
:=
∀x∀y( ˙E(x, y) → ˙E(y, x)).
Atunci clasa tuturor grafurilor (neorientate) este axiomatizată de Γ, adică este egală cu
Mod(Γ).
(S8.1) Să se axiomatizeze următoarele clase de grafuri:
(i) grafurile complete;
(ii) grafurile cu proprietatea că orice vârf are exact o muchie incidentă;
(iii) grafurile care au cel puțin un ciclu de lungime 3.
Demonstrație:
(i) Fie K1 clasa grafurilor complete. Considerăm enunțul
φ1 := ∀v1∀v2(¬(v1 = v2) → ˙E(v1, v2)).
Atunci K1 = Mod(Γ ∪{φ1}) = Mod((IREFL), (SIM), φ1).
(ii) Fie K2 clasa grafurilor care au proprietatea că orice vârf are exact o muchie incidentă.
Considerăm enunțul
φ2 := ∀v1∃v2 ˙E(v1, v2) ∧ ∀v1∀v2∀v3( ˙E(v1, v2) ∧ ˙E(v1, v3) → v2 = v3).
Atunci K2 = Mod(Γ ∪{φ2}) = Mod((IREFL), (SIM), φ2).
(iii) Fie K3 clasa grafurilor care au cel puțin un ciclu de lungime 3. Considerăm enunțul
φ3 := ∃v1∃v2∃v3

˙E(v1, v2) ∧ ˙E(v2, v3) ∧ ˙E(v3, v1)

.
Atunci K3 = Mod(Γ ∪{φ3}) = Mod((IREFL), (SIM), φ3).

Teorema 1 (Teorema de compacitate pentru logica de ordinul I). Fie L un limbaj de ordinul
I și Γ o mulțime de L-enunțuri. Dacă orice submulțime finită a lui Γ este satisfiabilă, atunci
Γ este satisfiabilă.
(S8.2) Să se arate că clasa grafurilor conexe nu este axiomatizabilă.
Demonstrație:
Presupunem că ar fi axiomatizată de o mulțime de enunțuri Σ.
Fie L′ limbajul ce extinde LGraf prin adăugarea a două noi constante notate cu c, d. Con-
siderăm L′-enunțurile:
φ0 := ¬(c = d),
φ1 := ¬(c ˙Ed),
φ2 := ¬∃v1(c ˙Ev1 ∧ v1 ˙Ed),
iar pentru orice n ≥3,
φn := ¬∃v1 . . . ∃vn−1

c ˙Ev1 ∧ vn−1 ˙Ed ∧
n−2
^
i=1
vi ˙Evi+1
!
.
Se observă că, pentru orice n ∈ N, φn exprimă faptul că nu există un drum de lungime n
între nodurile care interpretează constantele c și d.
Fie Γ := Σ ∪{φn | n ∈ N}. Arătăm că orice submulțime finită a lui Γ este satisfiabilă. Fie
∆⊆Γ finită. Atunci există N ∈ N cu ∆⊆Σ ∪{φn | n ≤N}. Fie graful a cărui mulțime
suport este V = {0, . . . , N + 1}, iar pentru orice i, j ∈ V , punem iEj dacă și numai dacă
|i −j| = 1. Acest graf este conex. Interpretând în acest graf constanta c prin 0, iar d prin
N + 1, obținem o L′-structură care satisface Σ ∪{φn | n ≤N}, deci și ∆.
Din teorema de compacitate, rezultă că Γ este satisfiabilă, i.e. admite un model. Dar aceasta
duce la o contradicție, deoarece, pe de-o parte, avem că modelul trebuie să fie conex (fiindcă
Σ ⊆Γ), iar, pe de altă parte, nodurile care interpretează constantele c și d nu pot fi legate
printr-un drum de nicio lungime (fiindcă {φn | n ∈ N} ⊆Γ).
(S8.3) Fie K o clasă de L-structuri și Kc complementul său în clasa tuturor L-structurilor.
Dacă atât K cât și Kc sunt axiomatizabile, atunci amândouă sunt finit axiomatizabile.
Demonstrație:
Fie Γ, ∆⊆SenL
a.î.
K = Mod(Γ) și Kc = Mod(∆).
Presupunem
prin reducere la absurd că K nu este finit axiomatizabilă. Demonstrăm folosind Teorema de
compacitate că Γ∪∆este satisfiabilă. Fie Σ ⊆Γ∪∆finită. Atunci Σ ⊆Γ0∪∆, unde Γ0 ⊆Γ
este finită. Deoarece K = Mod(Γ) ⊆Mod(Γ0) și K ̸= Mod(Γ0), există A a.î. A ⊨ Γ0 și
A ∈ Kc. Prin urmare, cum A ∈ Kc, A ⊨ ∆, deci A ⊨ Γ0 ∪∆și în particular A ⊨ Σ.

Aplicând Teorema de compacitate, rezultă că Γ ∪∆are un model B. Ar rezulta atunci că
B ∈ K ∩Kc = ∅, contradicție.
Demonstrăm analog că Kc este finit axiomatizabilă.
(S8.4) Fie L un limbaj de ordinulîntâi și și Γ o mulțime de enunțuri ale lui L cu proprietatea
că
(*)
pentru orice m ∈ N, Γ are un model finit de cardinal ≥m.
Notăm cu M clasa modelelor finite ale lui Γ. Demonstrați că M nu este axiomatizabilă.
Demonstrație:
Presupunem prin reducere la absurd că M este axiomatizabilă. Așadar,
există ∆⊆SenL a.î.
(**)
pentru orice L-structură A,
A ⊨ ∆ ⇐ ⇒ A ∈ M.
Fie
Σ := Γ ∪∆∪{∃≥n | n ≥1}.
Demonstrăm că Σ este satisfiabilă folosind Teorema de compacitate.
Fie Σ0 o submulțime finită a lui Σ. Atunci
Σ0 ⊆Γ ∪∆∪{∃≥n1, . . . , ∃≥nk}
pentru un k ∈ N.
Fie m := max{n1, . . . , nk}. Conform (*), Γ are un model finit A a.î. |A| ≥m. Deoarece
A ∈ M, avem conform (**), că A ⊨ ∆. De asemenea, A ⊨ ∃≥ni pentru orice i = 1, . . . , k.
Prin urmare, A ⊨ Γ ∪∆∪{∃≥n1, . . . , ∃≥nk}, de unde rezultă că A ⊨ Σ0. Așadar, Σ0 este
satisfiabilă.
Aplicând Teorema de compacitate, rezultă că Σ are un model B.
Deoarece B ⊨ ∆, avem, conform (**), că B ∈ M. În particular, B este finită.
Deoarece B ⊨ {∃≥n | n ≥1}, rezultă că B este infinită.
Am obținut o contradicție.

