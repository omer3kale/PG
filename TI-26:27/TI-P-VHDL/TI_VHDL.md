Technische Informatik
V1
WS 2026 / 2027
Die Folien sind für den persönlichen Gebrauch im Rahmen des Moduls
gedacht. Eine Veröffentlichung oder Weiterverteilung an Dritte ist nicht
gestattet (M. Reke)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | FACHBEREICH ELEKTROTECHNIK UND INFORMATIONSTECHNIK | WWW.FH-AACHEN.DE
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 2
Einführung
Technische Informatik
Was ist technische Informatik?
?
- Selbststudium: Hoffmann, „Grundlagen der
technischen Informatik“, Kap. 1
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 3
Vier Säulen der Informatik
Technische
Informatik
Theoretische
Informatik
Praktische
Informatik
Angewandte
Informatik
HardwareEntwurf,
Computerperipherie,
RechnerArchitektur,
Mikroprozessor,
Schaltwerke
Schaltnetze
Logikgatter
Komplexität,
Berechenbarkeit,
Formale
Sprachen,
Endliche
Automaten,
Codierung,
Logik
Schnittstellen,
Software
Engineering,
Betriebssysteme,
Compilerbau,
Programmierung,
Algorithmen,
Datenstrukturen
Signalverarbeitung,
Bio-Informatik,
Multimedia,
Simulation,
Künstliche
Intelligenz,
Computergrafik
(Quelle: nach Hoffmann, „Grundlagen der technischen Informatik“,
Hanser Verlag)
nnn = in dieser Vorlesung behandelt
I N F O R M A T I K
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 4
Die Geschichte der technischen Informatik…
(Quelle: nach Hoffmann, „Grundlagen der technischen Informatik“,
Hanser Verlag)
…ist die Geschichte der technischen Rechenhilfsmittel!
ABAKUS, ca. 1100 v.Chr.
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 5
Die Geschichte der technischen Informatik…
…ist die Geschichte der technischen Rechenhilfsmittel!
Rechenstäbchen nach
John Napier (1550-1617)
(Bilder: http://www.rechenhilfsmittel.de)
423 * 6 =
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 6
Die Geschichte der technischen Informatik…
…ist die Geschichte der technischen Rechenhilfsmittel!
*) Von Herbert Klaeren - Transferred from [1], CC BY-SA 3.0,
https://commons.wikimedia.org/w/index.php?curid=8159979
(Bild: http://www.rechenhilfsmittel.de)
(Bild: *)
Rechenuhr nach
Wilhelm Schickard (1592-1635)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 7
Die Geschichte der technischen Informatik…
…ist auch die Geschichte der Logarithmen!
= 3 ∙ 102 + 4 ∙ 101 + 2 ∙ 100
342
Beispiel:
Allgemein gilt für jede ganzzahlige, nicht-negative Zahl:
𝑧 = ෍
𝑖=0
𝑛
𝑎𝑖𝑏
𝑖
, 0 ≤ 𝑎𝑖 < 𝑏
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 8
Die Geschichte der technischen Informatik…
…ist auch die Geschichte der Logarithmen!
= 1 ∙ 101 + 3 ∙ 100
= 1 ∙ 10 + 3 ∙ 1
1310 = 11012
Beispiel:
= 1 ∙ 2
3 + 1 ∙ 2
2 + 0 ∙ 2
1 + 1 ∙ 2
0
= 1 ∙ 8 + 1 ∙ 4 + 0 ∙ 2 + 1 ∙ 1
Das Binärsystem basiert auf Logarithmen zur Basis 2.
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 9
Die Geschichte der technischen Informatik…
…ist auch die Geschichte der Logarithmen!
Stelle / Bit 8 7 6 5 4 3 2 1
Wertigkeit 128 64 32 16 8 4 2 1
Wertebereich
1 Bit Zahl
2 Bit Zahl
3 Bit Zahl
4 Bit Zahl
5 Bit Zahl
6 Bit Zahl
7 Bit Zahl
8 Bit Zahl
0..1
0..3
0..7
0..15
0..31
0..63
0..127
0..255
Beispiel:
11012 = 1310
App Empfehlung:
Binary Challenge
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 10
Die Geschichte der technischen Informatik…
…ist auch die Geschichte der
Logarithmen!
Dezimal Binär Oktal Hexadezimal
0 0000 0 0
1 0001 1 1
2 0010 2 2
3 0011 3 3
4 0100 4 4
5 0101 5 5
6 0110 6 6
7 0111 7 7
8 1000 10 8
9 1001 11 9
10 1010 12 A
11 1011 13 B
12 1100 14 C
13 1101 15 D
14 1110 16 E
15 1111 17 F
16 10000 20 10
17 10001 21 11
Zahlen im
- Dezimalsystem (Basis 10)
- Binärsystem (Basis 2)
- Oktalsystem (Basis 8)
- Hexadezimalsystem (Basis 16)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 11
Die Geschichte der technischen Informatik…
…ist auch die Geschichte der elektrischen Revolution!
= 0 ∙ 2 = 0 1 ∙ 2
0
Technische Realisierung von Zahlendarstellung im Binärsystem.
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 12
Die Geschichte der technischen Informatik…
…ist auch die Geschichte der elektrischen Revolution!
Relais sind „ferngesteuerte“ Schalter. Sie bildeten die Basis der ersten
elektrischen Rechenmaschinen.
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 13
Die Geschichte der technischen Informatik…
…ist auch die Geschichte der booleschen Logik!
(Quelle: nach Hoffmann, „Grundlagen der technischen Informatik“,
Hanser Verlag)
= Spannung liegt an
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 14
Die Geschichte der technischen Informatik…
…ist auch die Geschichte der elektrischen Revolution!
Z3 (1941),
Erster funktionsfähiger auf Relais basierender Rechner,
Konrad Zuse (1910-1995)
Quelle Bild: Von Venusianer aus der deutschsprachigen
Wikipedia, CC BY-SA 3.0,
https://commons.wikimedia.org/w/index.php?curid=3632073Z3 Nachbau im
deutschen Museum,
München
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 15
Die Geschichte der technischen Informatik…
(Quelle: nach Hoffmann, „Grundlagen der technischen Informatik“,
Hanser Verlag)
…ist auch die Geschichte von der Röhre…
ENIAC (1939): Electronic
numerical integrator and
computer,
Bestehend aus ca. 18.000
Röhren, Gewicht ca. 30t
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 16
Die Geschichte der technischen Informatik…
(Quelle: Hoffmann, „Grundlagen der technischen Informatik“, Hanser
Verlag)
…zum Transistor und zum IC!
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 17
Die Geschichte der technischen Informatik…
(Quelle: Hoffmann, „Grundlagen der technischen Informatik“, Hanser
Verlag)
INTEL 4004 (1971) Erster
kommerzieller Mikroprozessor,
4-Bit (extern), 8-Bit (intern),
2300 Transistoren,
Max. 740kHz
Siehe auch:
https://www.intel.com/content/www/us/e
n/history/museum-story-of-intel4004.html
*) Von wepwawet - eigener Besitz, selbst aufgenommen, CC BY-SA 3.0,
https://commons.wikimedia.org/w/index.php?curid=11530761
Quelle: *)
…ist auch die Geschichte des Mikroprozessors!
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 18
Die Geschichte der technischen Informatik…
(Quelle: Hoffmann, „Grundlagen der technischen Informatik“, Hanser
Verlag)
…ist auch die Geschichte von Moore‘s Law! (Quelle: www.intel.com)
Bisher stimmt das von Moore
vorhergesagte Gesetz, aber
wie lange noch?
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 19
Die Geschichte der technischen Informatik…
(Quelle: https://www.top500.org, Stand 06/2025)
…ist auch die Geschichte der Großrechner!
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 20
Die Geschichte der technischen Informatik…
(Quelle: FZ Jülich)
…ist auch die Geschichte der Großrechner!
JUPITER Booster,
Jülich
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 21
Gliederung dieser Vorlesung
Ziel der Vorlesung ist es die wesentlichen Grundlagen der
technischen Informatik zu erlernen.
Die Vorlesung ist wie folgt gegliedert:
1. Boolesche Algebra
2. Schaltnetze und VHDL Einführung
3. Minimierung
4. Speicherelemente
5. Schaltwerke & Zustandsautomaten
6. Zahlensysteme & Codes
7. Standardschaltnetze
8. Standardschaltwerke
9. Mikroprozessortechnik
10.Grundlagen Elektrotechnik
FH Aachen
Fachbereich Elektrotechnik und Informationstechnik
Prof. Dr.-Ing. Michael Reke
Hohenstaufenallee 10
52064 Aachen
T +49. 241. 6009 52175
F +49. 241. 6009 52190
reke@fh-aachen.de
www.fh-aachen.de
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | FACHBEREICH ELEKTROTECHNIK UND INFORMATIONSTECHNIK | WWW.FH-AACHEN.DE
Technische Informatik
V2
WS 2026 / 2027
Die Folien sind für den persönlichen Gebrauch im Rahmen des Moduls
gedacht. Eine Veröffentlichung oder Weiterverteilung an Dritte ist nicht
gestattet (M. Reke)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | FACHBEREICH ELEKTROTECHNIK UND INFORMATIONSTECHNIK | WWW.FH-AACHEN.DE
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 2
Technische Informatik
Was ist boolesche Algebra?
?
- Selbststudium: Hoffmann, „Grundlagen der
technischen Informatik“, Kap. 4
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 3
Boolesche Algebra
Boolesche Algebra → algebraische Struktur nach
George Boole (1815-1864) auf der alle heutigen
Rechnersysteme basieren.
Beispiele:
- Mengenalgebra
- Schaltalgebra
UND
ODER
(Quelle Bilder: Hoffmann, „Grundlagen der technischen Informatik“,
Hanser Verlag)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 4
Boolesche Algebra
Die Symbole der booleschen Algebra.
Boolesche
Algebra
V Wahrheitswerte (TRUE (1), FALSE (0))
● Konjunktion (UND-Operator)
+ Disjunktion (ODER-Operator)
n FALSE, neutral gegenüber ODER
e TRUE, neutral gegenüber UND
a' Negation (Verneinung)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 5
Boolesche Algebra
Eine algebraische Struktur ist genau dann eine
boolesche Algebra, wenn die vier Huntington‘schen
Axiome erfüllt sind.
(Quelle Bilder: nach Hoffmann, „Grundlagen der technischen
Informatik“, Hanser Verlag)
- Kommutativgesetze
- Distributivgesetze
- Neutrale Elemente
- Inverse Elemente
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 6
Boolesche Algebra
Distributivgesetz in der Sprache der Mengenalgebra
(Venn-Diagramme)
(Quelle Bilder: nach Hoffmann, „Grundlagen der technischen
Informatik“, Hanser Verlag)
=
Distributivgesetz
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 7
Schaltalgebra
Die Schaltalgebra ist eine boolesche Algebra.
Boolesche
Algebra
Schaltalgebra
V {1,0} Wahrheitswerte (TRUE (1), FALSE (0))
● ∧, ∙ Konjunktion (UND-Operator)
+ ∨, + Disjunktion (ODER-Operator)
n 0 FALSE, neutral gegenüber ODER
e 1 TRUE, neutral gegenüber UND
a' ¬𝑎, 𝑎ത Negation (Verneinung)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 8
Schaltalgebra
Die Huntington‘schen Axiome in der Schaltalgebra:
Axiom
Kommutativgesetze
𝑎 ∧ 𝑏 = 𝑏 ∧ 𝑎
𝑎 ∙ 𝑏 = 𝑏 ∙ 𝑎
𝑎 ∨ 𝑏 = 𝑏 ∨ 𝑎
𝑎 + 𝑏 = 𝑏 + 𝑎
Distributivgesetze
𝑎 ∧ (𝑏 ∨ 𝑐) = (𝑎 ∧ 𝑏) ∨ (𝑎 ∧ 𝑐)
𝑎 ∙ 𝑏 + 𝑐 = 𝑎 ∙ 𝑏 + (𝑎 ∙ 𝑐)
𝑎 ∨ 𝑏 ∧ 𝑐 = 𝑎 ∨ 𝑏 ∧ 𝑎 ∨ 𝑐
𝑎 + 𝑏 ∙ c = (a + b) ∙ (𝑎 + 𝑐)
Neutrale
Elemente
𝑎 ∧ 1 = 𝑎
𝑎 ∙ 1 = 𝑎
𝑎 ∨ 0 = 𝑎
𝑎 + 0 = 𝑎
Inverse
Elemente
𝑎 ∧ ¬𝑎 = 0
𝑎 ∙ 𝑎ത = 0
𝑎 ∨ ¬𝑎 = 1
𝑎 + 𝑎ത = 1
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 9
Schaltalgebra
Die Klammerregeln in der Schaltalgebra:
∧,∨-Schreibweise ⋅, + - Schreibweise
Negation ist höchstprior
¬𝑎 ∧ 𝑏 = (¬𝑎) ∧ 𝑏
¬𝑎 ∨ 𝑏 = (¬𝑎) ∨ 𝑏
Negation ist höchstprior
𝑎ത ∙ 𝑏 = (𝑎) ∙ 𝑏
𝑎ത + 𝑏 = (𝑎) + 𝑏
Linksassoziativ
𝑎 ∧ 𝑏 ∨ 𝑐 = (𝑎 ∧ b) ∨ 𝑐
𝒂 ∨ 𝒃 ∧ 𝒄 = 𝒂 ∨ 𝒃 ∧ 𝒄
Aber: Konjunktion vor Disjunktion
𝑎 ∙ 𝑏 + 𝑐 = 𝑎 ∙ 𝑏 + 𝑐
𝒂 + 𝒃 ∙ 𝒄 = 𝒂 + (𝒃 ∙ 𝒄)
Verkürzte Schreibweise:
Konjunktion vor Disjunktion
𝑎 ∨ 𝑏𝑐 = 𝑎 ∨ (𝑏 ∧ 𝑐)
Verkürzte Schreibweise:
Konjunktion vor Disjunktion
𝑎 + 𝑏𝑐 = 𝑎 + (𝑏 ∙ 𝑐)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 10
Schaltalgebra
Darstellungsformen in der Schaltalgebra (Beispiel):
Wahrheitsfelddarstellung Formeldarstellung
(„Betrachte Werte von 𝑥𝑛 in
den Zeilen mit 𝑦 = 1“)
(Quelle Bilder: nach Hoffmann, „Grundlagen der technischen
Informatik“, Hanser Verlag)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 11
Schaltalgebra
Darstellungsformen in der Schaltalgebra (Beispiel):
Wahrheitsfelddarstellung Graphbasierte Darstellung
(„Betrachte Werte von 𝑥𝑛 hintereinander mit
dem Ergebnis 𝑦 = 1 oder 𝑦 =0“)
(Quelle Bilder: nach Hoffmann, „Grundlagen der technischen
Informatik“, Hanser Verlag)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 12
Schaltalgebra
Darstellungsformen in der Schaltalgebra (Beispiel):
UND
(Quelle Bilder: nach Hoffmann, „Grundlagen der technischen
Informatik“, Hanser Verlag)
ODER
NOT
𝑦 = 𝑥1 ∧ 𝑥2
𝑦 = 𝑥1 ∨ 𝑥2
𝑦 = ¬𝑥1
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 13
Schaltalgebra
Wieviele 2-wertige Funktionen gibt es insgesamt?
(Quelle Bilder: nach Hoffmann, „Grundlagen der technischen
Informatik“, Hanser Verlag)
Weitere boolesche Funktionen in der Schaltalgebra:
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.
-ING. MICHAEL REKE 5. Oktober 2026 | 14
Schaltalgebra
2 Eingangsvariablen mit je 2 Werten → 24 = 16 Funktionen
(Quelle Bilder: Hoffmann, „Grundlagen der technischen Informatik“,
Hanser Verlag)
XOR,
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 15
Schaltalgebra
Axiome und abgeleitete Gesetze
Kommutativgesetze
𝑎 ∧ 𝑏 = 𝑏 ∧ 𝑎 𝑎 ∨ 𝑏 = 𝑏 ∨ 𝑎
Distributivgesetze
𝑎 ∧ (𝑏 ∨ 𝑐) = (𝑎 ∧ 𝑏) ∨ (𝑎 ∧ 𝑐) 𝑎 ∨ (𝑏 ∧ 𝑐) = (𝑎 ∨ 𝑏) ∧ (𝑎 ∨ 𝑐)
Neutrale
Elemente
𝑎 ∧ 1 = 𝑎 𝑎 ∨ 0 = 𝑎
Inverse
Elemente
𝑎 ∧ ¬𝑎 = 0 𝑎 ∨ ¬𝑎 = 1
Assoziativgesetze
𝑎 ∧ 𝑏 ∧ c = a ∧ b ∧ c
= 𝑎 ∧ b ∧ c
𝑎 ∨ 𝑏 ∨ c = a ∨ b ∨ c
= 𝑎 ∨ b ∨ c
Idempotenzgesetze
𝑎 ∧ 𝑎 = 𝑎 𝑎 ∨ 𝑎 = 𝑎
Absorptionsgesetze
𝑎 ∨ (𝑎 ∧ 𝑏) = 𝑎 𝑎 ∧ (𝑎 ∨ 𝑏) = 𝑎
DeMorgan
Gesetze
¬(𝑎 ∨ 𝑏) = ¬𝑎 ∧ ¬𝑏 ¬(𝑎 ∧ 𝑏) = ¬𝑎 ∨ ¬𝑏
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 16
Schaltalgebra
Axiome und abgeleitete Gesetze
Reduktionsgesetz
𝑎 ∧ (¬𝑎 ∨ 𝑏) = 𝑎 ∧ 𝑏 𝑎 ∨ (¬𝑎 ∧ 𝑏) = 𝑎 ∨ 𝑏
(𝑎 ∨ 𝑏) ∧ (¬𝑎 ∨ 𝑐) = (𝑎 ∧ 𝑐) ∨ (¬𝑎 ∧ 𝑏)
Eliminationsgesetze
𝑎 ∧ 0 = 0 𝑎 ∨ 1 = 1
Doppelnegation
¬¬𝑎 = 𝑎
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 17
Schaltalgebra
Anwendung Axiome und Gesetze
Beispielanwendung:
Nachweis der Behauptung (𝑏 ∙ 𝑏ത) + 𝑏ത + 𝑐 ∙ 𝑐 = 𝑏 + 𝑐
„∙“ = logisch AND
„+“= logisch OR
(𝑏 ∙ 𝑐ҧ) + 𝑏ത + 𝑐 ∙ 𝑐 = (𝑏 ∙ 𝑐ҧ) + c
= 𝑏 + c
Absorptionsgesetz
Reduktionsgesetz
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 18
Schaltalgebra
Operatorensysteme
Die Menge M aller Operatoren bilden dann ein vollständiges
Operatorensystem, wenn sich jede boolesche Funktion (Konjunktion,
Disjunktion, Negation) durch einen Ausdruck aus Variablen 𝑥1, … , 𝑥𝑛 und
Operatoren aus M beschreiben lässt.
Die Elementaroperatoren ∧, ∨ und ¬ bilden demnach ein vollständiges
Operatorensystem.
→ Aber es ist nicht das Einzige!
Nehmen wir an es gibt einen NAND Operator (∧ഥ).
→ Welche der Elementaroperationen können damit abgebildet werden?
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 19
Schaltalgebra
Operatorensysteme
NOT(¬)
→ Durch NAND
realisiert!
AND(∧)
→ Durch NAND
realisiert!
(I)
(I)
(DN)
OR(∨)
→ Durch NAND
realisiert!
(I)
(DN)
(M)
(Quelle Bilder: Hoffmann, „Grundlagen der
technischen Informatik“, Hanser Verlag)
Auch der NAND Operator allein bildet ein vollständiges Operatorensystem.
Ein weiteres Beispiel ist der NOR Operator.
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 20
Schaltalgebra
Realisierung
Bild: www.conrad.de
Viele Rechenoperationen lassen sich durch die Schaltalgebra (boolesche
Algebra) realisieren. Aber wie lässt sich das technisch nutzen?
Die Schaltalgebra wird heute durch die Halbleitertechnik in Form von
integrierten Schaltungen realisiert.
Dabei wird der Wertebereich V={„0“,“1“} wird
durch Spannungspegel High und Low abgebildet.
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 21
Schaltalgebra
Realisierung
Neben dem Wertebereich müssen aber auch die Operatoren realisiert
werden. Diese werden durch Transistorschaltungen abgebildet.
(Quelle Bilder :www.wikipedia.de)
Erster Transistor
nach Shockely
(1947)
Bipolartransisitor
unter dem
Mikroskop
Integrierte Schaltkreise
auf Wafern
(Größe: 2“ – 200mm)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 22
Schaltalgebra
Realisierung
Neben dem Wertebereich müssen aber auch die Operatoren realisiert
werden. Diese werden durch Transistorschaltungen abgebildet.
(Quelle: Hoffmann, „Grundlagen der technischen Informatik“, Hanser
Verlag)
L = Low
H = High
Z = Tri-State
Tri-State =
Schwebezustand
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 23
Schaltalgebra
Realisierung
Neben dem Wertebereich müssen aber auch die Operatoren realisiert
werden. Diese werden durch Transistorschaltungen abgebildet.
(Quelle Bilder: Hoffmann, „Grundlagen der technischen Informatik“,
Hanser Verlag)
NOT ¬ NAND ∧ഥ NOR ∨ഥ
NMOS
-Technik
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 24
Schaltalgebra
Realisierung
Die gezeigten Grundschaltungen bilden ein vollständiges Operatorensystem,
da alleine NAND und NOR jeweils für sich schon ein vollständiges
Operatorensystem bilden.
(Quelle Bilder: Hoffmann, „Grundlagen der technischen Informatik“,
Hanser Verlag)
→ Deshalb lässt sich jede Schaltoperation der Schaltalgebra bzw. der
booleschen Algebra durch Hintereinanderreihung dieser Grundschaltungen
realisieren.
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 5. Oktober 2026 | 25
Schaltalgebra
Realisierung
Optimierung der NMOS-Technik durch CMOS-Technik. (Quelle Bilder: Hoffmann, „Grundlagen der technischen Informatik“,
Hanser Verlag)
NOT in NMOS Technik NOT in CMOS Technik
Nachteil CMOS:
- 2 Transistoren notwendig statt 1 Transistor
Vorteile CMOS:
- So lange der Pegel nicht wechselt fließt kein permanenter Strom
- Verlustleistung wird nur durch die Taktfrequenz bestimmt
CMOS ist die heute vorherrschende Basistechnologie!
FH Aachen
Fachbereich Elektrotechnik und Informationstechnik
Prof. Dr.-Ing. Michael Reke
Hohenstaufenallee 10
52064 Aachen
T +49. 241. 6009 52175
F +49. 241. 6009 52190
reke@fh-aachen.de
www.fh-aachen.de
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | FACHBEREICH ELEKTROTECHNIK UND INFORMATIONSTECHNIK | WWW.FH-AACHEN.DE
Technische Informatik
V3
WS 2026 / 2027
Die Folien sind für den persönlichen Gebrauch im Rahmen des Moduls
gedacht. Eine Veröffentlichung oder Weiterverteilung an Dritte ist nicht
gestattet (M. Reke)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | FACHBEREICH ELEKTROTECHNIK UND INFORMATIONSTECHNIK | WWW.FH-AACHEN.DE
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 7. Oktober 2026 | 2
Technische Informatik
Was ist eine Hardwarebeschreibungssprache
?
Literatur:
- „VHDL Synthese“,
http://dx.doi.org/10.1515/9783110375060, Kap. 1 und 2
- „Lehrbuch Digitaltechnik“,
http://dx.doi.org/10.1524/9783486593600, Kap. 4
- Einführung unter „Ilias→Praktikum“
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 7. Oktober 2026 | 3
Logikgatter
CMOS Grundschaltungen:
(Quelle Bilder: Hoffmann, „Grundlagen der technischen Informatik“,
Hanser Verlag)
Schaltungsdarstellung ist unpraktisch für die
Realisierung von größeren Schaltungen
→ Einführung von Gattersymbolen
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 7. Oktober 2026 | 4
Logikgatter
Symbolische Darstellung Logikgatter:
(Quelle Bilder: Hoffmann, „Grundlagen der technischen Informatik“,
Hanser Verlag)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 7. Oktober 2026 | 5
Logikgatter
Operatorensysteme
NOT(¬) AND(∧)
(I)
(I)
(DN)
OR(∨)
(I)
(DN)
(M)
(Quelle Bilder: Hoffmann, „Grundlagen der
technischen Informatik“, Hanser Verlag)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 7. Oktober 2026 | 6
Hardwarebeschreibungssprache
Wir haben bereits Hardwarebeschreibungssprachen
kennengelernt:
Anschauliche Darstellung jedoch ungeeignet für
sehr komplexe Schaltungen.
→ Eine alternative Beschreibung ist mit Hilfe von
textuellen Beschreibungssprachen möglich.
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 7. Oktober 2026 | 7
Hardwarebeschreibungssprache
VHDL
Ein Beispiel einer textuellen Beschreibungssprache
ist VHDL (Very High Speed Integrated Circuit
Hardware Description Language).
• Seit 1987 als IEEE-Standard festgelegt
• Nutzt viele Konzepte von Programmiersprachen
(ist aber keine Programmiersprache!)
• Erlaubt die rechnergestützte Synthese von
digitaler Hardware
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 7. Oktober 2026 | 8
Hardwarebeschreibungssprache
VHDL
Die grundlegenden Strukturelemente jeder VHDL
Beschreibung sind entity, architecture und ports.
Entity
Architecture(s)
Ports
Ports
Entity = Entwurfseinheit
Architecture = Funktionalität/Innenleben einer entity
Ports = Schnittstellen einer entity nach aussen
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 7. Oktober 2026 | 9
Hardwarebeschreibungssprache
VHDL
Die grundlegenden Strukturelemente jeder VHDL
Beschreibung sind entity, architecture und ports.
entity <Entity Name> is
[generic (<modellabhängige Bausteinparameter>);]
port(<Deklaration Ein- und Ausgänge>);
[<Deklarationen, die für alle Architekturen gelten>;]
end <Entity Name>;
architecture <Architecture Name> of <Entity Name> is
[<Architecture Deklarationen>;]
begin
{<VHDL-Anweisungen>}
end <Architecture Name>;
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 7. Oktober 2026 | 10
Hardwarebeschreibungssprache
VHDL
Beispiel:
-- Logical AND
------------------------------------
entity l_and is
port( x1,x2: in std_logic;
y: out std_logic);
end l_and;
architecture AND_behavior of l_and is
begin
y <= x1 and x2;
end AND_behavior;
Kommentar mit (--)
Eingänge
Ausgänge
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 7. Oktober 2026 | 11
Hardwarebeschreibungssprache
VHDL
Operatoren:
Operator Bedeutung Beispiel
not Negation y <= not A;
and UND-Verknüpfung y <= A and B;
nand NAND-Verknüpfung y <= A nand B;
or OR-Verknüpfung y <= A or B;
nor NOR-Verknüpfung y <= A nor B;
xor Antivalenz y <= A xor B;
xnor Äquivalenz y <= A xnor B;
Achtung:
- Klammern setzen bei mehr als 2 Operanden!
y <= not ( A and B and C );→ RICHTIG, entspricht NAND3
- Nur and, or und xor sind assoziativ!
y <= ( A nand B ) nand C ; → FALSCH, nicht NAND3
y <= A nand B nand C ; → FALSCH, nicht NAND3
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 7. Oktober 2026 | 12
Hardwarebeschreibungssprache
VHDL
Beispiel: Multiplexer (= Umschalter)
S1 S0 Y
0 0 E0
0 1 E1
1 0 E2
1 1 E3
Umschalter Wahrheitstabelle Gattersymbol
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 7. Oktober 2026 | 13
Hardwarebeschreibungssprache
VHDL
Beispiel: Multiplexer (= Umschalter)
S1 S0 Y
0 0 E0
0 1 E1
1 0 E2
1 1 E3
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 7. Oktober 2026 | 14
Hardwarebeschreibungssprache
VHDL
Beispiel Multiplexer:
-- Multiplexer 4x1
------------------------------------
entity MUX4X1 is
port( S: in std_logic_vector(1 downto 0);
E: in std_logic_vector(3 downto 0);
Y: out std_logic );
end MUX4X1;
architecture BEHAVIOR of MUX4X1 is
begin
with S select
y <= E(0) when “00“,
E(1) when “01“,
E(2) when “10“,
E(3) when “11“;
end BEHAVIOR;
(Quelle Beispiel: Reichardt, Schwarz, VHDL-Synthese, Oldenbourg
Verlag)
S1 S0 Y
0 0 E0
0 1 E1
1 0 E2
1 1 E3
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 7. Oktober 2026 | 15
Hardwarebeschreibungssprache
VHDL
Beispiel: DeMultiplexer
S1 S0 Y3 Y2 Y1 Y0
0 0 0 0 0 E
0 1 0 0 E 0
1 0 0 E 0 0
1 1 E 0 0 0
Umschalter Wahrheitstabelle Gattersymbol
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 7. Oktober 2026 | 16
Hardwarebeschreibungssprache
VHDL
Beispiel: DeMultiplexer
S1 S0 Y3 Y2 Y1 Y0
0 0 0 0 0 E
0 1 0 0 E 0
1 0 0 E 0 0
1 1 E 0 0 0
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 7. Oktober 2026 | 17
Hardwarebeschreibungssprache
VHDL
Beispiel DeMultiplexer:
-- DeMultiplexer 1x4
------------------------------------
entity DMUX1X4 is
port( S: in std_logic_vector(1 downto 0);
E: in std_logic;
Y: out std_logic_vector(3 downto 0));
end DMUX1X4;
architecture BEHAVIOR of DMUX1X4 is
begin
Y(0) <= E when S = “00“ else ‘0‘;
Y(1) <= E when S = “01“ else ‘0‘;
Y(2) <= E when S = “10“ else ‘0‘;
Y(3) <= E when S = “11“ else ‘0‘;
end BEHAVIOR;
S1 S0 Y3 Y2 Y1 Y0
0 0 0 0 0 E
0 1 0 0 E 0
1 0 0 E 0 0
1 1 E 0 0 0
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 7. Oktober 2026 | 18
Hardwarebeschreibungssprache
VHDL
Simulation mit VHDL
VHDL Code
Testbench
(z.B. grafisches Werkzeug oder auch VHDL Code) Ports Ports
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 7. Oktober 2026 | 19
Hardwarebeschreibungssprache
VHDL
Simulation mit VHDL
Beispiel: Quartus Mux 4x1 (siehe Ilias)
Download Altera (Intel) Quartus Prime Lite:
https://www.altera.com/downloads/fpgadevelopment-tools/quartus-prime-lite-editiondesign-software-version-20-1-1-windows
(Anmeldung notwendig)
Download + Installieren (Individual Files):
- Altera Quartus Prime, Version 20.1.1
- Model Sim, Intel FPGA Edition
- MAX 10 Devices
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 7. Oktober 2026 | 20
Programmierbare Bausteine
Anwendung von VHDL
VHDL
unabhängige
Beschreibung von
Digitalschaltungen
Dokumentation von
digitalen Funktionen
Synthesewerkzeuge
Simulation und
Überprüfung von
digitalen Funktionen
HW Synthese für
programmierbare
Bausteine
(z.B. FPGA)
Funktionsbeschreibung für
festprogrammierte
Chips (ASICS)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 7. Oktober 2026 | 21
Programmierbare Bausteine
Im Gegensatz zu festen Hardware-Gattern bieten
programmierbare Bausteine die Möglichkeit
unterschiedliche logische Funktionen zu
programmieren.
Programmable
Logic Array
(PLA)
(Quelle Bild: Hoffmann, „Grundlagen der technischen
Informatik“, Hanser Verlag)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 7. Oktober 2026 | 22
Programmierbare Bausteine
Durch Trennen und Setzen von Verbindungen in der
UND-Matrix und der ODER-Matrix können
verschiedene logische Verknüpfungen realisiert
werden.
(Quelle Bild: Hoffmann, „Grundlagen der technischen
Informatik“, Hanser Verlag)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 7. Oktober 2026 | 23
Programmierbare Bausteine
Beispiel:
(Quelle Bild: Hoffmann, „Grundlagen der technischen
Informatik“, Hanser Verlag)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 7. Oktober 2026 | 24
Programmierbare Bausteine
Am Markt sind unterschiedliche programmierbare
Bausteine verfügbar:
PAL
Programmable
Array
Logic
GAL
Generic
Array
Logic
CPLD
Complex
Programmable Logic
Device
FPGA
Field
Programmable Gate
Array
Programmierbar
ja ja ja ja
Löschbar nein Ja ja Ja
Speichertechnogie
„Antifuse“ ROM ROM RAM
Komplexität o o + +++
Verwendung in
neuen
Schaltungen
Nein Nein Ja Ja
Wird im Praktikum verwendet
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 7. Oktober 2026 | 25
Hardwarebeschreibungssprache
VHDL
− Synthese-Werkzeuge ermöglichen eine
automatische Übersetzung von VHDL Code in
Konfigurationen für CPLDs und FPGAs
− Nach der Programmierung verhalten sich die
Bausteine entsprechend des VHDL Codes.
*.vhdl
(Quelle Bild: Fa. Intel (Altera))
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 7. Oktober 2026 | 26
Praktikum „to go“
− DE10 Boards können in der Bibliothek
ausgeliehen werden (Stichwort: DE10-Lite)
− Hinweise unter: https://www.ili.fhaachen.de/goto_elearning_cat_410843.html
(Quelle Bild: Fa. Terasic)
FH Aachen
Fachbereich Elektrotechnik und Informationstechnik
Prof. Dr.-Ing. Michael Reke
Hohenstaufenallee 10
52064 Aachen
T +49. 241. 6009 52175
F +49. 241. 6009 52190
reke@fh-aachen.de
www.fh-aachen.de
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | FACHBEREICH ELEKTROTECHNIK UND INFORMATIONSTECHNIK | WWW.FH-AACHEN.DE
Technische Informatik
V4
WS 2026 / 2027
Die Folien sind für den persönlichen Gebrauch im Rahmen des Moduls gedacht. Eine
Veröffentlichung oder Weiterverteilung an Dritte ist nicht gestattet (M. Reke)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | FACHBEREICH ELEKTROTECHNIK UND INFORMATIONSTECHNIK | WWW.FH-AACHEN.DE
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 12. Oktober 2026 | 2
Technische Informatik
Was sind Schaltnetze
?
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 12. Oktober 2026 | 3
Logikgatter
CMOS Grundschaltungen:
(Quelle Bilder: Hoffmann, „Grundlagen der technischen Informatik“,
Hanser Verlag)
Schaltungsdarstellung ist unpraktisch für die
Realisierung von größeren Schaltungen
→ Einführung von Gattersymbolen
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 12. Oktober 2026 | 4
Logikgatter
Symbolische Darstellung Logikgatter:
(Quelle Bilder: Hoffmann, „Grundlagen der technischen Informatik“,
Hanser Verlag)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 12. Oktober 2026 | 5
Logikgatter
Operatorensysteme
NOT(¬) AND(∧)
(I)
(I)
(DN)
OR(∨)
(I)
(DN)
(M)
(Quelle Bilder: Hoffmann, „Grundlagen der
technischen Informatik“, Hanser Verlag)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 12. Oktober 2026 | 6
Schaltungssynthese
(= Zusammenschaltung von Logikgattern)
x1 x2 y
0 0 0
0 1 1
1 0 0
1 1 1
Aber wie funktioniert der Weg in die andere Richtung?
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 12. Oktober 2026 | 7
Schaltungssynthese
Normalformen
x1 x2 x3 y
0 0 0 0
0 0 1 1
0 1 0 1
0 1 1 0
1 0 0 1
1 0 1 0
1 1 0 0
1 1 1 1
𝑦 = 𝑥1 ∙ 𝑥2 ∙ 𝑥3 +
𝑥1 ∙ 𝑥2 ∙ 𝑥3 +
(𝑥1 ∙ 𝑥2 ∙ 𝑥3)
𝑥1 ∙ 𝑥2 ∙ 𝑥3 +
ODER Verknüpfung
aller UND
verknüpfter Zeilen,
die „1“ ergeben.
Diese Form der
Zusammenschaltung
wird Disjunktive
Normalform (DNF)
genannt.
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 12. Oktober 2026 | 8
Schaltungssynthese
Normalformen
x1 x2 x3 y
0 0 0 0
0 0 1 1
0 1 0 1
0 1 1 0
1 0 0 1
1 0 1 0
1 1 0 0
1 1 1 1
𝑦 = (𝑥1 + 𝑥2 + 𝑥3) ∙
(𝑥1 + 𝑥2 + 𝑥3) ∙
(𝑥1 + 𝑥2 + 𝑥3) ∙
(𝑥1 + 𝑥2 + 𝑥3)
UND Verknüpfung
aller ODER
verknüpfter
negierter Zeilen, die
„0“ ergeben.
Diese Form der
Zusammenschaltung
wird Konjunktive
Normalform (KNF)
genannt.
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 12. Oktober 2026 | 9
Normalformen
Disjunktive Normalform (DNF)
Allgemein
ሧ
𝑒∈𝐸
𝑀𝑖𝑛𝑡𝑒𝑟𝑚𝑒
• E=Einsmenge von f
• Jeder Minterm hat die Form
𝐿𝑚 ∧ ⋯ ∧ 𝐿1 , 𝐿𝑖 ∈ 𝑥𝑖
, ¬𝑥𝑖
• Jedes 𝐿𝑖 heißt ein Literal von f
(Quelle Bilder: Hoffmann, „Grundlagen der technischen Informatik“,
Hanser Verlag)
Gegeben ist eine m-stellige Boolesche Funktion 𝑓(𝑥𝑚, … , 𝑥2, 𝑥1):
Konjunktive Normalform (KNF)
Allgemein
ሥ
𝑛∈𝑁
𝑀𝑎𝑥𝑡𝑒𝑟𝑚𝑛
• N=Nullmenge von f
• Jeder Maxterm hat die Form
𝐿𝑚 ∨ ⋯ ∨ 𝐿1 , 𝐿𝑖 ∈ 𝑥𝑖
, ¬𝑥𝑖
• Jedes 𝐿𝑖 heißt ein Literal von f
Die Darstellung einer Funktion als DNF oder KNF ist eindeutig!
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 12. Oktober 2026 | 10
Schaltungssynthese
Normalformen
x1 x2 x3 y
0 0 0 0
0 0 1 1
0 1 0 1
0 1 1 0
1 0 0 1
1 0 1 0
1 1 0 0
1 1 1 1
Eine systematische Ableitung ist so möglich. Aber ergibt sich aus dem
Verfahren auch das einfachste Schaltnetz?
𝑦 = (𝑥1 + 𝑥2 + 𝑥3) ∙
(𝑥1 + 𝑥2 + 𝑥3) ∙
(𝑥1 + 𝑥2 + 𝑥3) ∙
(𝑥1 + 𝑥2 + 𝑥3)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 12. Oktober 2026 | 11
Schaltungssynthese
Gegenbeispiel: DNF ist komplexer als Originalschaltung. D.h. die Normalformen
sind nicht immer die einfachste Schaltung.
(Quelle Bilder: nach Hoffmann, „Grundlagen der technischen
Informatik“, Hanser Verlag)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 12. Oktober 2026 | 12
Minimierung
Durch Bildung der DNF oder KNF wird jeweils 1 Term je Eins- bzw. Nullzeile
erzeugt.
Optimierungsidee: Zusammenfassung mehrerer Zeilen in einem Term!
d c b a y
1 0 1 0 1
1 0 1 1 1
𝑑 ∧ ¬𝑐 ∧ 𝑏
→ Optimierung erfolgreich!
Nicht möglich!
d c b a y
1 0 1 1 1
1 1 0 0 1
→ Optimierung nicht erfolgreich!
Eine Optimierung ist also nur möglich, wenn sich die Belegungen der
Eingangsvariablen in genau einer Stelle unterscheiden!
10𝑑
11𝑑
11𝑑
12𝑑
→ Die Wahrheitstabelle ist eine ungeeignete Darstellung für die Minimierung.
(Quelle: http://www.dirkwhoffmann.de/TI/vorlesung.html, Vorlesung 4,
08/2017)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 12. Oktober 2026 | 13
KV Diagramme
Nachteile der Wahrheitstabelle
• Benachbarte Belegungen stehen nicht immer nebeneinander
• Nebeneinanderstehende Belegungen sind nicht immer benachbart
(Quelle: http://www.dirkwhoffmann.de/TI/vorlesung.html, Vorlesung 4,
08/2017)
Ziel
• Finde eine Darstellung bei der diese Nachbarschaftsbeziehungen
offensichtlich werden
Lösung
• Karnaugh-Veitch-Diagramme (KV-Diagramme)
• Anordnung aller Belegungen in einer Matrix
• Grundlage für die grafische Minimierung boolescher Funktionen
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.
-ING. MICHAEL REKE 12. Oktober 2026 | 14
KV Diagramme
(Quelle Bilder: nach Hoffmann, „Grundlagen der technischen
Informatik“, Hanser Verlag)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.
-ING. MICHAEL REKE 12. Oktober 2026 | 15
KV Diagramme
(Quelle Bilder: nach Hoffmann, „Grundlagen der technischen
Informatik“, Hanser Verlag)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.
-ING. MICHAEL REKE 12. Oktober 2026 | 16
KV Diagramme
(Quelle Bilder: nach Hoffmann, „Grundlagen der technischen
Informatik“, Hanser Verlag)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.
-ING. MICHAEL REKE 12. Oktober 2026 | 17
KV Diagramme
Beispiele für die Minimierung
(Quelle Bilder: Bücken, Roßmann, „Technische Informatik“, Skript
FH-Aachen 2016)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 12. Oktober 2026 | 18
„Don‘t Care“ in Wahrheitstabellen
Manchmal kommt es vor, dass bei einer Schaltung nicht
alle Eingangskombinationen berücksichtigt werden
müssen, da sie in der Praxis keine Rolle spielen und
technisch nicht vorkommen können.
Das Ergebnis solcher Eingangskombinationen kann in der
Wahrheitstabelle als „Don‘t Care“ (d.c., x oder *)
gekennzeichnet werden.
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 12. Oktober 2026 | 19
„Don‘t Care“ in Wahrheitstabellen
Beispiel
Beispiel:
An einer Schaltung zur Fehlerauswertung können 5 verschiedene Werte
anliegen, die zum Setzen eines Fehlerausgangs führen. Die zughörige
Wahrheitstabelle könnte z.B. wie folgt aussehen:
e2 e1 e0 fault
0 0 0
0 0 1
0 1 0
0 1 1
1 0 0
1 0 1
1 1 0
1 1 1
0
1
1
1
1
*
*
*
Mögliche
Eingangskombinationen
Nicht benötigt Don‘t care
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 12. Oktober 2026 | 20
„Don‘t Care“ in KV -Diagrammen
In einem KV-Diagramm kann ein „Don‘t Care“ als 1 oder 0 gewertet werden.
D.h. in der Vereinfachung können größere Gruppen gebildet werden, die zu
einfacheren Termen führen.
Beispiel:
e2 e1 e0 fault
0 0 0
0 0 1
0 1 0
0 1 1
1 0 0
1 0 1
1 1 0
1 1 1
0
1
1
1
1
*
*
*
e0
e1
e2
0
*
*
*
1
1 1
1
𝑓𝑎𝑢𝑙𝑡 = 𝑒0 + 𝑒1 + 𝑒2
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 12. Oktober 2026 | 21
KV Diagramme
Aber was passiert bei großen KV Diagrammen?
→ Zu kompliziert!
Bei Dimensionen von >= 5 muss ein anderes Verfahren angewendet werden.
→ Das Quine-McCluskey-Verfahren
(Quelle Bilder: nach Hoffmann, „Grundlagen der technischen
Informatik“, Hanser Verlag)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 12. Oktober 2026 | 22
Quine-McCluskey-Verfahren
Vorbereitung: Herauslesen aller Variablenbelegungen der Einsmenge
(Quelle Bilder: nach Hoffmann, „Grundlagen der technischen
Informatik“, Hanser Verlag)
(= Einsmenge)
(= Implikanten nullter Ordnung)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.
-ING. MICHAEL REKE 12. Oktober 2026 | 23
Quine
-McCluskey
-Verfahren
Schritt 1: Konstruktion der Quine‘schen Tabelle
(Quelle Bilder: nach Hoffmann, „Grundlagen der technischen
Informatik“, Hanser Verlag)
(= Einsmenge
)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 12. Oktober 2026 | 24
Quine-McCluskey-Verfahren
Schritt 2: Konstruktion der Primimplikantentafel
(Quelle Bilder: nach Hoffmann, „Grundlagen der technischen
Informatik“, Hanser Verlag)
Primimplikantentafel
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 12. Oktober 2026 | 25
Quine-McCluskey-Verfahren
Schritt 3: Konstruktion der minimalen Überdeckung
(Quelle Bilder: nach Hoffmann, „Grundlagen der technischen
Informatik“, Hanser Verlag)
FH Aachen
Fachbereich Elektrotechnik und Informationstechnik
Prof. Dr.-Ing. Michael Reke
Hohenstaufenallee 10
52064 Aachen
T +49. 241. 6009 52175
F +49. 241. 6009 52190
reke@fh-aachen.de
www.fh-aachen.de
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | FACHBEREICH ELEKTROTECHNIK UND INFORMATIONSTECHNIK | WWW.FH-AACHEN.DE
Technische Informatik
V5
WS 2026 / 2027
Die Folien sind für den persönlichen Gebrauch im Rahmen des Moduls
gedacht. Eine Veröffentlichung oder Weiterverteilung an Dritte ist nicht
gestattet (M. Reke)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | FACHBEREICH ELEKTROTECHNIK UND INFORMATIONSTECHNIK | WWW.FH-AACHEN.DE
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 2
Technische Informatik
Wie funktionieren Speicherelemente
?
- Selbststudium: Hoffmann, Grundlagen der
technischen Informatik, Kap. 8.1
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 3
Logikgatter
Zusammenschaltung gewöhnlicher Logikgatter
verfügen über kein Gedächtnis.
Vergangenheitswerte spielen bei der Berechnung keine
Rolle!
(Quelle Bilder: Hoffmann, „Grundlagen der technischen Informatik“,
Hanser Verlag)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 4
Speicherelemente
Digitale Speicherelemente befinden sich zu jedem
Zeitpunkt in einem bestimmten Zustand und verfügen
somit über ein Gedächtnis.
In die Berechnung geht neben den anliegenden
Eingangssignalen auch der innere Zustand mit ein.
(Quelle: Hoffmann, „Grundlagen der technischen Informatik“, Hanser
Verlag)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 5
Asynchrone Speicherelemente
Asynchrones RS-Latch:
Alter Wert Neuer Wert
(Quelle: Hoffmann, „Grundlagen der technischen Informatik“, Hanser
Verlag)
𝑞 = 0,
𝑞ത = 0
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.
-ING. MICHAEL REKE 26. Oktober 2026 |
6
Asynchrone Speicherelemente
Asynchrones RS
-Latch: (Quelle: Hoffmann, „Grundlagen der technischen Informatik“, Hanser
Verlag)
Zeit (t)
𝑞
=
0
,
𝑞ത
=
0
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 7
Asynchrone Speicherelemente
Asynchrones RS-Latch:
https://logic.ly/demo/
oder https://apps.fh-aachen.de/ → Logicly
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.
-ING. MICHAEL REKE 26. Oktober 2026 |
8
Asynchrone Speicherelemente
Asynchrones RS
-Latch: (Quelle: Hoffmann, „Grundlagen der technischen Informatik“, Hanser
Verlag)
Auftrennen der Leitung
als Trick für das bessere
Verständnis.
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.
-ING. MICHAEL REKE 26. Oktober 2026 |
9
Asynchrone Speicherelemente
Asynchrones RS
-Latch: (Quelle: Hoffmann, „Grundlagen der technischen Informatik“, Hanser
Verlag)
x1 x2
y
0
0
1
0
1
0
1
0
0
1
1
0
Instabile Zustände
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.
-ING. MICHAEL REKE 26. Oktober 2026 | 10
Asynchrone Speicherelemente
Asynchrones RS
-Latch: (Quelle: Hoffmann, „Grundlagen der technischen Informatik“, Hanser
Verlag)
Zustandsübergangsgraph der NOR
-Schaltung
Syntax:
rs / q‘
q' kann auch als innerer
Zustand interpretiert werden
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 11
Asynchrone Speicherelemente
Asynchrones RS-Latch: (Quelle: Hoffmann, „Grundlagen der technischen Informatik“, Hanser
Verlag)
Das Problem mit der Kombination rs = 11 entsteht durch Gatterlaufzeiten:
Bei gleichzeitigem Abfall der Eingänge rs auf 00 gerät die Schaltung ins
Schwingen.
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 12
Asynchrone Speicherelemente
Asynchrones RS-Latch:
Verbotener Zustand → Schaltung schwingt bei
Rücksprung auf R=0, S=0
https://logic.ly/demo/
https://apps.fh-aachen.de/
→ Logicly
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 13
Synchrone Speicherelemente
Asynchrone Speicherelemente ändern ihren Zustand
direkt nach einer Zustandsänderung der Eingänge.
Sollen innerhalb einer Schaltung viele Speicher
verwendet werden lassen sich diese durch ein Taktsignal
(Clock) synchronisieren.
(Quelle Bild: Hoffmann, „Grundlagen der technischen Informatik“,
Hanser Verlag)
Bezeichnungen am
Clock-Signal
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 14
Synchrone Speicherelemente
Synchrones RS-Latch:
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 15
Synchrone Speicherelemente
Synchrones RS-Latch: (Quelle: Hoffmann, „Grundlagen der technischen Informatik“, Hanser
Verlag)
Bei einem High-Pegel der clk-Leitung werden r und s
durchgeschaltet.
𝑞 = 0,
𝑞ത = 0
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.
-ING. MICHAEL REKE 26. Oktober 2026 | 16
Synchrone Speicherelemente
Synchrones RS
-Latch: (Quelle: Hoffmann, „Grundlagen der technischen Informatik“, Hanser
Verlag)
𝑞
=
0
,
𝑞ത
=
0
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 17
Synchrone Speicherelemente
Synchrones RS-Latch:
Das Problem des unzulässigen Zustands besteht
während des High-Pegels der clk-Leitung nach wie vor. 
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 18
Synchrone Speicherelemente
Synchrones D-Latch:
Vermeidet den unzulässigen Zustand (rs=11)
(Quelle: Hoffmann, „Grundlagen der technischen Informatik“, Hanser
Verlag)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 19
Synchrone Speicherelemente
Durch das Clock-Signal wird zwar eine gewisse
Synchronität erreicht, jedoch verhält sich das System
während der High-Phase des Clock-Signals ebenfalls nicht
synchronisiert.
→ Das Ziel ist es daher taktflankengesteuerte
Speicherelemente (Flipflops) zu spezifizieren.
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.
-ING. MICHAEL REKE 26. Oktober 2026 | 20
Synchrone Speicherelemente
Synchrones Master
-Slave
-RS
-Latch: Achtung!: Fehlerhafte Simulation des verbotenen
Zustands des RS-Flipflops in Logic.ly
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 21
Taktflankengesteuerte Speicherelemente
Flipflops
(Quelle: Hoffmann, „Grundlagen der technischen Informatik“, Hanser
Verlag)
Synchrones RS-Flipflop:
Zwei RS-Latches in MasterSlave-Anordnung bilden ein
RS-Flipflop
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 22
Taktflankengesteuerte Speicherelemente
Flipflops
(Quelle: Hoffmann, „Grundlagen der technischen Informatik“, Hanser
Verlag)
Synchrones RS-Flipflop:
𝑞 = 0,
𝑞ത = 0
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 23
Taktflankengesteuerte Speicherelemente
Flipflops
(Quelle: Hoffmann, „Grundlagen der technischen Informatik“, Hanser
Verlag)
Synchrones D-Flipflop:
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 24
Vergleich Speicherelemente
Zustandsgesteuert vs. Flankengesteuert
(Quelle: Hoffmann, „Grundlagen der technischen Informatik“, Hanser
Verlag)
FH Aachen
Fachbereich Elektrotechnik und Informationstechnik
Prof. Dr.-Ing. Michael Reke
Hohenstaufenallee 10
52064 Aachen
T +49. 241. 6009 52175
F +49. 241. 6009 52190
reke@fh-aachen.de
www.fh-aachen.de
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | FACHBEREICH ELEKTROTECHNIK UND INFORMATIONSTECHNIK | WWW.FH-AACHEN.DE
Technische Informatik
V6
WS 2026 / 2027
Die Folien sind für den persönlichen Gebrauch im Rahmen des Moduls
gedacht. Eine Veröffentlichung oder Weiterverteilung an Dritte ist nicht
gestattet (M. Reke)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | FACHBEREICH ELEKTROTECHNIK UND INFORMATIONSTECHNIK | WWW.FH-AACHEN.DE
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 2
Technische Informatik
Anwendungen Speicherelemente
?
- Selbststudium: Hoffmann, Grundlagen der
technischen Informatik, Kap. 8.1, 9.1, 9.2
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 3
Taktflankengesteuerte Speicherelemente
Flipflops
(Quelle: Hoffmann, „Grundlagen der technischen Informatik“, Hanser
Verlag)
Synchrones D-Flipflop:
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 4
Taktflankengesteuerte Speicherelemente
Anwendung
Beispiel:
Gatterlaufzeit (t2) >> Gatterlaufzeit (t1)
Ergebnis von calc3
ungültig, während
t1>t>t2
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 5
Taktflankengesteuerte Speicherelemente
Anwendung
Beispiel:
Gatterlaufzeit (t2) >> Gatterlaufzeit (t1)
Ergebnis von calc3
immer gültig,
wenn gilt 𝑇𝑐𝑙𝑘 > 𝑡2.
Auffangregister
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 6
Anwendung Speicherelemente
Auffangregister
(Quelle Bilder: Hoffmann, „Grundlagen der technischen Informatik“,
Hanser Verlag)
Funktionsweise:
Bei aktiviertem „Enable“-Eingang werden bei jeder steigenden Flanke am ClkSignal die Zustände der Eingänge gespeichert. Die Zustände liegen bis zur
nächsten Clk-Flanke am Ausgang q an.
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 7
Anwendung Speicherelemente
Auffangregister
(Quelle Bilder: Hoffmann, „Grundlagen der technischen Informatik“,
Hanser Verlag)
Funktionsweise:
Bei aktiviertem „Enable“-Eingang werden bei jeder steigenden Flanke am ClkSignal die Zustände der Eingänge gespeichert. Die Zustände liegen bis zur
nächsten Clk-Flanke am Ausgang q an.
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 8
Anwendung Speicherelemente
Schieberegister
(Quelle Bilder: Hoffmann, „Grundlagen der technischen Informatik“,
Hanser Verlag)
Funktionsweise:
Bei aktiviertem „Enable“-Eingang werden mit jeder steigender Clk-Flanke alle
Bitpositionen des Registers um eine Position nach rechts geschoben und der
Zustand am Eingang d wird an die erste Position übernommen.
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 9
Anwendung Speicherelemente
Schieberegister
(Quelle Bilder: Hoffmann, „Grundlagen der technischen Informatik“,
Hanser Verlag)
Funktionsweise:
Bei aktiviertem „Enable“-Eingang werden bei jeder steigenden Flanke am ClkSignal die Zustände der Eingänge gespeichert. Die Zustände liegen bis zur
nächsten Clk-Flanke am Ausgang q an.
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 10
Schieberegister
Anwendung
Beispiel:
Beschleunigungssensor ADXL345
https://www.analog.com/media/en/technicaldocumentation/data-sheets/adxl345.pdf
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 11
Schieberegister
Anwendung
Beispiel:
q3 q2 q1 q0
SDO
Schieberegister
…
SDI
CLK
FPGA
oder
µC
Sensor
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 12
Anwendung Speicherelemente
Realisierung der Enable-Leitung (oder CS Chip Select)
(Quelle Bilder: Hoffmann, „Grundlagen der technischen Informatik“,
Hanser Verlag)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 13
Taktflankengesteuerte Speicherelemente
Weitere Flipflop-Typen
(Quelle: Hoffmann, „Grundlagen der technischen Informatik“, Hanser
Verlag)
Synchrones T-Flipflop:
Toggle-Flipflop
(Ausgang toggelt solange t=1)
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 14
T-FlipFlop
Toggle FlipFlop:
T
reset clk
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 15
T-FlipFlop
Anwendung
Asynchronzähler:
Enable
/clr
clk
/pre
q0 q1 q2 q3
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 16
Asynchronzähler
(Quelle: Hoffmann, „Grundlagen der technischen Informatik“, Hanser
Verlag)
Aufbau mit T-FlipFlops:
Unerwünschte Art der Implementierung, da die Schaltung
nicht taktflankensynchron arbeitet!
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 17
Taktflankengesteuerte Speicherelemente
Flipflops
(Quelle: Hoffmann, „Grundlagen der technischen Informatik“, Hanser
Verlag)
Synchrones JK-Flipflop:
Wie RS-FF aber Ausgang
toggelt bei jk=11
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 18
JK-FlipFlop
JK FlipFlop:
J
reset clk
K
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 19
JK-FlipFlop
Anwendung
Synchronzähler:
Enable
/clr
clk
/pre
q0 q1 q2
q3
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.-ING. MICHAEL REKE 26. Oktober 2026 | 20
JK-FlipFlop
Anwendung
Synchronzähler:
# q3 q2 q1 q0
0 0 0 0 0
1 0 0 0 1
2 0 0 1 0
3 0 0 1 1
4 0 1 0 0
5 0 1 0 1
6 0 1 1 0
7 0 1 1 1
8 1 0 0 0
9 1 0 0 1
… …
Bit q2 soll dann
toggeln, wenn
q0=1 und q1=1
Bit q3 soll dann
toggeln, wenn q0=1,
q1=1 und q2=1
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | PROF. DR.
-ING. MICHAEL REKE 26. Oktober 2026 | 21
Übersicht Speicherelemente
(Quelle: Hoffmann, „Grundlagen der technischen Informatik“, Hanser
Verlag)
FH Aachen
Fachbereich Elektrotechnik und Informationstechnik
Prof. Dr.-Ing. Michael Reke
Hohenstaufenallee 10
52064 Aachen
T +49. 241. 6009 52175
F +49. 241. 6009 52190
reke@fh-aachen.de
www.fh-aachen.de
© FH AACHEN UNIVERSITY OF APPLIED SCIENCES | FACHBEREICH ELEKTROTECHNIK UND INFORMATIONSTECHNIK | WWW.FH-AACHEN.DE
Fachbereich Elektrotechnik und Informationstechnik. Praktikum im Fach „Technische Informatik“.
Versuch 1. Beschreibung der Hardware-Einheit mit einem VHDL-Modell
- 1 -
Versuch_1_VHDL_x000A.docx Stand: 11. Okt. 2021
Versuch 1 VHDL
Thema: Beschreibung der Hardware-Einheit mit einem VHDL-Modell.
Gruppe: _________ Versuchsdatum: ________________
Name: ____________________________________
Vorname: ____________________________________
Matrikelnr.: ____________________________________
Zwischentestate:
1a V
1a P
1b V
1b P
1c V
1c P
1d V
1d P
1e V
1e P
Endtestat: Datum:
__________________________________________________________________________________
Anmerkungen:
Fachbereich Elektrotechnik und Informationstechnik. Praktikum im Fach „Technische Informatik“.
Versuch 1. Beschreibung der Hardware-Einheit mit einem VHDL-Modell
- 2 -
Versuch_1_VHDL_x000A.docx Stand: 11. Okt. 2021
Ziel: In diesem Versuch entwerfen Sie VHDL-Modelle zur Beschreibung der Hardware-Einheiten zu unterschiedlichen einfachen Aufgabenstellungen.
Wichtig! Vor dem Praktikum:
- Heften Sie diese Anleitung zusammen, damit sie nicht mit einer losen Blättersammlung arbeiten müssen, die sich im Laufe des Praktikumstermins mit der Blättersammlung Ihrer Nachbarn durchmischt‼
- Als Vorbereitung zu diesem Versuch lesen Sie bitte „Wichtige Hinweise zum Praktikum“, „Einführung in VHDL. Teil I“ und „Projekterstellung mit Quartus Prime“.
Bereiten Sie die mit V gekennzeichneten Aufgaben vor dem Praktikumstermin vor.
Während des Praktikums:
Die Aufgaben mit P-Kennzeichnung sind im Rahmen des Praktikumstermins durchzuführen. Nutzen Sie dafür ausschließlich die Projektrahmen, die aktuell auf Ilias liegen.
Legen Sie eine Verknüpfung von quartus.exe in Ihr Netzlaufwerk. Starten Sie Quartus
Prime mit dieser Verknüpfung. Wo quartus.exe zu finden ist, wird am Praktikumstermin bekanntgegeben.
Legen Sie für allen Aufgaben einen separaten Ordner in Ihrem Netzlaufwerk an. (Bsp:
Versuch_1a, Versuch_1b, Versuch_1c,….)
Erstellen Sie die Quartus-Projekte in diesen Ordnern (kopieren, neu erstellen oder aus
Archiv extrahieren).
T Lassen Sie alle Ergebnisse von einem Betreuer auf der ersten Seite testieren.
Fachbereich Elektrotechnik und Informationstechnik. Praktikum im Fach „Technische Informatik“.
Versuch 1. Beschreibung der Hardware-Einheit mit einem VHDL-Modell
- 3 -
Versuch_1_VHDL_x000A.docx Stand: 11. Okt. 2021
Software zum Praktikum.
Für die Beschreibung und Simulation des Verhaltens eines VHDL-Modells nutzen wir die Entwicklungsumgebung Quartus Prime und das in Quartus Prime intergierte Tool ModelSim von Altera. Die benötigte Software ist bereits auf den Praktikumsrechnern installiert. Im Praktikum werden die folgenden
Software-Versionen verwendet:
Version von Quartus Prime: Quartus Prime V20 oder höher
Version von ModelSim: ModelSim-Altera Starter Edition 10.1 d.
Die „Web Edition“ – Version von Quartus Prime kann man kostenlos nach einer Registrierung von der
Altera-Webseite herunterladen:
Für das Praktikum werden die folgenden Softwarekomponenten gebraucht:
Quartus Prime Lite Edition (Free):
 Quartus Prime (includes Nios II EDS)
 ModelSim-Intel FPGA Edition (includes Starter Edition)
Devices:
 MAX 10 FPGA device support
Hardware zum Praktikum.
Für die Hardware-Implementierung Ihrer VHDL-Projekte verwenden wir die FH eigenen TI Boards.
Die Bezeichnung des FPGAs auf dem Board lautet 10M02DCU324C8G. Während der Projekterstellung
müssen Sie diese Bezeichnung angeben.
Fachbereich Elektrotechnik und Informationstechnik. Praktikum im Fach „Technische Informatik“.
Versuch 1. Beschreibung der Hardware-Einheit mit einem VHDL-Modell
- 4 -
Versuch_1_VHDL_x000A.docx Stand: 11. Okt. 2021
Versuch 1a: Beschreibung einer logischen Funktion mit VHDL-Syntax.
Aufgabe: Es ist die Funktion (Ausgangssignal) 𝑌 gegeben, die mittels Schaltung wie folgt
durch die Argumente (Eingangssignale) 𝑋0, 𝑋1,𝑋2 definiert ist:
V Vervollständigen Sie bitte die Funktionstabelle mit den Werten für die Ausgangsfunktion 𝑌(𝑋0,𝑋1, 𝑋2
):
Funktionstabelle
𝑋2 𝑋1 𝑋0 𝑌(𝑋0, 𝑋1,𝑋2)
0 0 0
0 0 1
0 1 0
0 1 1
1 0 0
1 0 1
1 1 0
1 1 1
V Anhand der Funktionstabelle bestimmen Sie die logische Gleichung für 𝑌(𝑋0,𝑋1, 𝑋2). Stellen
Sie bitte die logische Gleichung in algebraischer Form dar:
𝑌(𝑋0,𝑋1, 𝑋2
) = __________________________________________________________________________________
__________________________________________________________________________________
__________________________________________________________________________________







input
input
input
output
𝑋0
𝑋1
𝑋2
𝑌(𝑋0,𝑋1, 𝑋2)
Fachbereich Elektrotechnik und Informationstechnik. Praktikum im Fach „Technische Informatik“.
Versuch 1. Beschreibung der Hardware-Einheit mit einem VHDL-Modell
- 5 -
Versuch_1_VHDL_x000A.docx Stand: 11. Okt. 2021
V Minimieren Sie die Gleichung mithilfe des KV-Diagramms:
𝑋2
6 7 3 2
𝑋1
4 5 1 0
𝑋0
V Schreiben Sie die minimierte logische Gleichung in VHDL-Syntax um:
P Erstellen Sie unterQuartus Prime das Projekt mit dem Namen „versuch1a“ im zuvor angelegten
Ordner „versuch_1a“.
Starten Sie den VHDL-Editor mit File  New  Design Files  VHDL File. Mithilfe des VHDLEditors entwerfen Sie ein VHDL-Programm zur Beschreibung der Funktion 𝑌(𝑋0, 𝑋1,𝑋2
). Entwerfen Sie Ihr Programm in folgenden Schritten:
a) Binden Sie die erforderlichen Bibliotheken an für die Annahme, dass Sie den Datentyp
std_logic nutzen werden. (s. „First Steps“)
b) Definieren Sie den Namen der Schnittstelle des VHDL-Modells. Beachten Sie dabei die
Regeln zur Namensvergabe.
entity …………… is
c) Legen Sie die erforderlichen Ein- und Ausgangssignale in Ihrer entity fest. Verwenden
Sie als Datentyp std_logic oder std_logic_vector.
d) Im architecture-Rahmen beschreiben Sie das Verhalten Ihres VHDL-Modells. Dafür verwenden Sie die zuvor bestimmte Gleichung für 𝑌 in VHDL-Syntax. Dabei soll kein
Prozess verwendet werden.
architecture verhalten of ……… is
begin
y <= …………;
end verhalten;
P Software-Simulation: Überprüfen Sie die Funktionsweise Ihres VHDL-Programms mit dem in
Quartus Prime integrierten WaveForm-Editor. Im WaveForm-Editor erstellen Sie die neue
Waveform-Datei und definieren Sie die zeitlichen Verläufe der Eingangssignale wie folgt: für
𝑋0,𝑋1, 𝑋2 wählen Sie dementsprechend die folgenden Periodenlängen: 𝑇𝑋0 = 40 𝑛𝑠, 𝑇𝑋1 =
80 𝑛𝑠, 𝑇𝑋2 = 60 𝑛𝑠. Überprüfen Sie den zeitlichen Verlauf des Ausgangssignals 𝑌 anhand der
Werte aus der Funktionstabelle.
Anm.: Der WaveForm-Editor kann aus der Quartus Prime - Entwicklungsumgebung durch die
Anweisung (FileNewUniversity Program VWF) aufgerufen werden. Die WaveForm-
Fachbereich Elektrotechnik und Informationstechnik. Praktikum im Fach „Technische Informatik“.
Versuch 1. Beschreibung der Hardware-Einheit mit einem VHDL-Modell
- 6 -
Versuch_1_VHDL_x000A.docx Stand: 11. Okt. 2021
Datei soll im Projektverzeichnis gespeichert werden. Üblich trägt die WaveForm-Datei
die Bezeichnung Waveform.vwf.
T Lassen Sie die Ergebnisse durch den Praktikumsbetreuer testen.
Fachbereich Elektrotechnik und Informationstechnik. Praktikum im Fach „Technische Informatik“.
Versuch 1. Beschreibung der Hardware-Einheit mit einem VHDL-Modell
- 7 -
Versuch_1_VHDL_x000A.docx Stand: 11. Okt. 2021
Versuch 1b: logische Funktion anhand einer Wahrheits-Tabelle
Aufgabe: 4 Eingangssignale 𝑆0, 𝑆1, 𝑆2, 𝑆3 bestimmen das binäre Bitmuster für eine hexadezimale Zahl. Die Ausgangsfunktion 𝑓 ist durch die Bedingungstabelle wie
folgt definiert:
Bedingungstabelle für 𝑓(𝑆0, 𝑆1, 𝑆2, 𝑆3):
Hexadezimaler
Wert
Binärer Wert Ausgangsfunktion Minterme
𝑆3 𝑆2 𝑆1 𝑆0 𝑓(𝑆0, 𝑆1, 𝑆2, 𝑆3) 𝑚𝑖
0 0 0 0 0 0
1 0 0 0 1 0
2 0
3 0
4 0
5 0
6 0
7 1
8 1
9 1
A 1
B 1
C 1
D 1
E 1
F 1
wobei:
𝑆0 – ist das niederwertigste Bit (2
0
), 𝑆3 – ist das höherwertigste Bit (2
3
).
V Ergänzen Sie die Bedingungstabelle mit den fehlenden Werten für 𝑆0, 𝑆1, 𝑆2, 𝑆3. Bestimmen Sie
die Minterme 𝑚𝑖 der Funktion 𝑓(𝑆0, 𝑆1, 𝑆2, 𝑆3) und tragen Sie diese in die Bedingungstabelle
ein. Bei welchem Wert der Ausgangsfunktion 𝑓(𝑆0, 𝑆1, 𝑆2, 𝑆3) existieren keine Minterme?
____________________________________________________________________________
V Bestimmen Sie die disjunktive Normalform 𝐷𝑁𝐹 der Funktion 𝑓(𝑆0, 𝑆1, 𝑆2, 𝑆3):
𝑓(𝑆0, 𝑆1, 𝑆2, 𝑆3)𝐷𝑁𝐹 =__________________________________________________________
____________________________________________________________________________
____________________________________________________________________________
____________________________________________________________________________
Fachbereich Elektrotechnik und Informationstechnik. Praktikum im Fach „Technische Informatik“.
Versuch 1. Beschreibung der Hardware-Einheit mit einem VHDL-Modell
- 8 -
Versuch_1_VHDL_x000A.docx Stand: 11. Okt. 2021
V Vereinfachen Sie die 𝐷𝑁𝐹- Gleichung der Funktion 𝑓(𝑆0, 𝑆1, 𝑆2, 𝑆3)𝐷𝑁𝐹. Nutzen Sie dafür Axiome und Regeln der Booleschen Algebra:
Fachbereich Elektrotechnik und Informationstechnik. Praktikum im Fach „Technische Informatik“.
Versuch 1. Beschreibung der Hardware-Einheit mit einem VHDL-Modell
- 9 -
Versuch_1_VHDL_x000A.docx Stand: 11. Okt. 2021
Fachbereich Elektrotechnik und Informationstechnik. Praktikum im Fach „Technische Informatik“.
Versuch 1. Beschreibung der Hardware-Einheit mit einem VHDL-Modell
- 10 -
Versuch_1_VHDL_x000A.docx Stand: 11. Okt. 2021
V Vereinfachen Sie die 𝐷𝑁𝐹- Gleichung der Funktion 𝑓(𝑆0, 𝑆1, 𝑆2, 𝑆3)𝐷𝑁𝐹 mit dem KV-Diagramm:
V Stellen Sie das Ergebnis in VHDL-Syntax dar:
𝑓(𝑆0, 𝑆1, 𝑆2, 𝑆3
)𝑉 <=_________________________________________________________________
P Erstellen Sie unter Quartus Prime das Projekt mit dem Namen „versuch1b“ im zuvor angelegten
Ordner „versuch_1b“. Programmieren Sie die vereinfachte Funktion 𝑓(𝑆0, 𝑆1, 𝑆2, 𝑆3
)𝑉 in
VHDL.
P Hardware-Implementierung: Prüfen Sie die Funktion Ihres VHDL-Programms mit dem DE1-
Board. Für die Eingangssignale 𝑆0, 𝑆1, 𝑆2, 𝑆3 nutzen Sie die Schiebeschalter 𝑆𝑊0 … 𝑆𝑊3. Für
die Ausgangsfunktion 𝑓(𝑆0, 𝑆1, 𝑆2, 𝑆3
)𝑉 bestimmen Sie eine der grünen bzw. roten Leuchtdioden.
Die zugehörige Pinbelegung entnehmen Sie der Dokumentation des TI Boards. Weisen Sie dabei bei allen verwendeten Eingängen dem IO Standard den Wert 3.3V Schmitt-Trigger zu, und
bei allen verwendeten Ausgängen den Wert 3.3-V LVCMOS
Setzen Sie alle ungenutzten FPGA-Pins auf „hochohmige Eingangspins“ (Assignments→Device→Device and Pin Options…→Unused Pins→Reserve all unused pins: As input tri-stated).
T Lassen Sie die Ergebnisse durch den Praktikumsbetreuer testen.
𝑓(𝑆0, 𝑆1, 𝑆2, 𝑆3
) =
𝑆0
0 1 3 2
4 5 7 6
𝑆2
𝑆3
12 13 15 14
8 9 11 10
𝑆1
Fachbereich Elektrotechnik und Informationstechnik. Praktikum im Fach „Technische Informatik“.
Versuch 1. Beschreibung der Hardware-Einheit mit einem VHDL-Modell
- 11 -
Versuch_1_VHDL_x000A.docx Stand: 11. Okt. 2021
Versuch 1c: Sieben-Segmentanzeige für eine einstellige hexadezimale Zahl.
Aufgabe: Entwickeln Sie ein Programm in VHDL, das das binäre Eingangssignal (BIN) der
Länge 4 Bit als eine hexadezimale Zahl auf der 7-Segmentanzeige darstellt.
Z.B. wird am Eingang das Signal 0000 angelegt, zeigt die 7-Segmentanzeige
die Ziffer . Legt man am Eingang das Signal 1111 an, gibt die 7-Segmentanzeige aus.
Als Eingangssignal wird der Signalvektor BIN[3..0] definiert.
Als Ausgangssignal soll der Signalvektor HEX_LED[6..0] genutzt werden.
Theoretische Grundlagen.
7-Segmentanzeige.
Die 7-Segmentanzeige besteht aus sieben Balken – Leuchtdioden bestimmter Form,
die unabhängig voneinander geschaltet bzw. gesteuert werden können. Die Anordnung der Leuchtdioden (𝐿𝐸𝐷𝑠), die noch als Segmente der 7-Segmentanzeige bezeichnet werden, zeigt das Bild. Um die Segmente ansteuern zu können, muss für
jede Kombination aus den leuchtenden und nicht leuchtenden Segmenten ein bestimmtes Segment-Muster vorliegen. Als Segment-Muster kann z.B. ein Vektor (ein
eindimensionales Feld) aus 7 Elementen festgelegt werden. Jedes Element dieses
Vektors bestimmt den logischen Wert für jedes Segment. Für die Initialisierung der
Segmente mit den Werten im VHDL-Programm wird ein Signalvektor HEX_LED definiert. Im Signalvektor HEX_LED wird das Muster für die 7-Segmentanzeige gespeichert.
Zum Beispiel: Für die hexadezimale Zahl 0. sieht das Muster folgendermaßen aus:
HEX_LED(6) HEX_LED(5) HEX_LED(4) HEX_LED(3) HEX_LED(2) HEX_LED(1) HEX_LED(0)
1 0 0 0 0 0 0
Dabei ist zu beachten: hat das Segment den Wert 1 – leuchtet es nicht.
hat das Segment den Wert 0 – leuchtet es.
Je nach Kombination der leuchtenden und nicht leuchtenden Segmenten können die Zahlen 0,1,…F
dargestellt werden. Um die Segmente der 7-Segmentanzeige mit den Werten zu initialisieren, muss
ein Segment-Muster aus 7 Elementen verwendet werden. In diesem Fall sieht das Segmentmuster in
VHDL z.B. für die hexadezimale Zahl 0 wie folgt aus: “1000000“.
HEX_LED(6)
HEX_LED(1)
HEX_LED(0)
HEX_LED(5)
HEX_LED(2)
HEX_LED(3)
HEX_LED(4)
Anordnung und
Bezeichnung der
Segmente der 7-
Segmentanzeige
Fachbereich Elektrotechnik und Informationstechnik. Praktikum im Fach „Technische Informatik“.
Versuch 1. Beschreibung der Hardware-Einheit mit einem VHDL-Modell
- 12 -
Versuch_1_VHDL_x000A.docx Stand: 11. Okt. 2021
V Bitte vervollständigen Sie die folgende Funktionstabelle mit den fehlenden Werten.
Funktionstabelle:
V Machen Sie sich bitte mit dem with…select-Konstrukt vertraut. Beachten Sie, dass alle möglichen Eingangs-Kombinationen bei diesem Konstrukt abgedeckt werden müssen. Falls Sie nicht
alle Eingangs-Kombinationen verwenden, müssen Sie die noch fehlenden mit „when others“
abfangen.
Notieren Sie hier die letzte Zeile des Konstruktes, für den Fall, dass Sie nur die Ziffern 0 bis 9
darstellen wollen und für alle anderen Eingangs-Kombinationen ein „-“ ausgeben wollen. :
P Bitte schreiben Sie das Programm in VHDL, das die 7-Segmentanzeige ansteuert. Verwenden
Sie dafür das with…select-Konstrukt. Verwenden Sie keinen Prozess. Entpacken Sie den dafür
vorgesehenen Projektrahmen „sieben_segment.qar“.
Aus Zeitgründen reicht es, wenn Sie die Ziffern 0,1 und 2 darstellen.
Zahl Binäre Darstellung Bit-Muster für die 7-Segmentanzeige
2
3 2
2 2
1 2
0 LED(6) LED(5) LED(4) LED(3) LED(2) LED(1) LED(0)
0 0 0 0 1 0 0 0 0 0 0
0 0 0 1 1 1 1 1 0 0 1
0 0 1 0
0 0 1
0 1
Fachbereich Elektrotechnik und Informationstechnik. Praktikum im Fach „Technische Informatik“.
Versuch 1. Beschreibung der Hardware-Einheit mit einem VHDL-Modell
- 13 -
Versuch_1_VHDL_x000A.docx Stand: 11. Okt. 2021
Hinweise zur Nutzung der Projektrahmen:
Die Projektrahmen für diesen und die nächsten Versuche sind als Hilfe beim Programmieren
gedacht. Die von Ihnen zu erstellenden Projekte sind hierbei unterschiedlich weit vorbereitet.
P Hardware-Implementierung: Prüfen Sie die Funktion Ihres VHDL-Programms mit dem TI-Board.
In dem aktuellen Projektrahmen sind alle nötigen Voreinstellungen incl. der Pinbelegung schon
beeinhaltet.
T Lassen Sie die Ergebnisse durch den Praktikumsbetreuer testen.
Fachbereich Elektrotechnik und Informationstechnik. Praktikum im Fach „Technische Informatik“.
Versuch 1. Beschreibung der Hardware-Einheit mit einem VHDL-Modell
- 14 -
Versuch_1_VHDL_x000A.docx Stand: 11. Okt. 2021
Versuch 1d: 8:1-MUX (Multiplexer)
Ein Multiplexer ist eine elektronische Schaltung, mit der man von mehreren Eingangssignalen z.B. eines auswählen und an den Ausgang weiterleiten kann.
Ihre zu lösende Aufgabe zu diesem Thema:
Mit den Schiebeschaltern (SW7…SW0) stellen Sie ein beliebiges Bitmuster ein (Das sind die Eingangssignale). Mit den drei Tastern (PB2…PB0) sollen nun die einzelnen Bits des Bitmusters adressiert werden können (Das sind die Steuersignale) und auf LEDR0 (Ausgangssignal) ausgegeben werden. Beachten Sie, dass alle LEDs des Boards „low active“ sind. Das bedeutet, die LED leuchtet bei Ausgabe einer
logischen ‚0‘ und bleibt dunkel bei Ausgabe einer logischen ‚1‘
V Überlegen Sie sich, welches Ihnen bereits bekannte VHDL-Konstrukt zur Realisierung des
Multiplexers sinnvoll ist. Es darf kein Prozess verwendet werden. :
V Machen Sie sich mit der korrekten Syntax dieses Konstruktes vertraut und notieren Sie hier
die ersten drei Zeilen dieses Konstruktes:
Eingangssignale
Ausgangssignal Steuersignale
Fachbereich Elektrotechnik und Informationstechnik. Praktikum im Fach „Technische Informatik“.
Versuch 1. Beschreibung der Hardware-Einheit mit einem VHDL-Modell
- 15 -
Versuch_1_VHDL_x000A.docx Stand: 11. Okt. 2021
P Programmieren Sie einen 8:1 MUX in VHDL. Verwenden Sie keinen Prozess.
Um die Pinbelegung brauchen Sie sich keine Gedanken zu machen, da diese im zugehörigen Projektrahmen schon enthalten ist.
Entpacken und öffnen Sie das Projekt-Archiv „multiplexer.qar“ und ergänzen Sie das VHDL-file multiplexer.vhd
Zusammenfassung:
Eingangs-Signale:
8 x 1-Bit Datenwörter (per Schiebeschalter)
3 Adressleitungen (per Taster)
Ausgangssignal:
→ LED
T Lassen Sie die Ergebnisse durch den Praktikumsbetreuer testen.
Fachbereich Elektrotechnik und Informationstechnik. Praktikum im Fach „Technische Informatik“.
Versuch 1. Beschreibung der Hardware-Einheit mit einem VHDL-Modell
- 16 -
Versuch_1_VHDL_x000A.docx Stand: 11. Okt. 2021
Versuch 1e: 1:8-DEMUX (Demultiplexer)
V Informieren Sie sich über den Begriff „Demultiplexer“ und erklären Sie hier kurz in eigenen
Worten, was ein Demultiplexer ist:
V Fertigen Sie hier eine einfache schematische Zeichnung (wie oben beim Multiplexer) eines
Demultiplexers an:

Die im Praktikum zu lösende Aufgabe:
Adressieren Sie 8 LEDs (LEDG7…LEDG0) mit den 3 Tastern (PB2…PB0) und legen Sie den logischen
Eingangswert von Schiebeschalter SW0 auf die jeweils adressierte LED.
V Ordnen Sie die die fettgedruckten Begriffe im vorherigen Satz den folgenden Signalen zu:
Eingangssignal(e):
Steuersignal(e):
Ausgangssignal(e):
Fachbereich Elektrotechnik und Informationstechnik. Praktikum im Fach „Technische Informatik“.
Versuch 1. Beschreibung der Hardware-Einheit mit einem VHDL-Modell
- 17 -
Versuch_1_VHDL_x000A.docx Stand: 11. Okt. 2021
V Bitte nutzen Sie zur Lösung „when….else“- Konstrukte. Machen Sie sich mit der korrekten
Syntax dieses Konstruktes vertraut und notieren Sie hier die ersten drei Zeilen dieses Konstruktes:
P Programmieren Sie diesen Demultiplexer in VHDL ohne die Nutzung eines Prozesses.
Beachten Sie hierbei ebenfalls die Verschaltung der Taster auf dem Board.
Um die Pinbelegung brauchen Sie sich keine Gedanken zu machen, da diese im zugehörigen Projektrahmen schon enthalten ist.
Entpacken und öffnen Sie das Projekt-Archiv „demultiplexer.qar“ und ergänzen Sie das VHDL-file
demultiplexer.vhd
Zusammenfassung:
Eingangs-Signale:
1 x 1-Bit Datenwort (per Schiebeschalter)
3 Adressleitungen (per Taster)
Ausgangssignal:
→ 8 LEDs
T Lassen Sie die Ergebnisse durch den Praktikumsbetreuer testen.