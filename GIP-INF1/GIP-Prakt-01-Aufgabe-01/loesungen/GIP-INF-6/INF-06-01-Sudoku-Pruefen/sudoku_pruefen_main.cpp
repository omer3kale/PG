// Datei: sudoku_pruefen_main.cpp

#include <iostream>
#include <string>
using namespace std;

const size_t sudoku_groesse = 9;
const size_t eingabe_groesse = 11;

/*
 * Hilfsfunktion: Prueft eine Einheit (9 Werte, z.B. eine Zeile/Spalte/einen
 * Block). "Einheit" ist hier ein Zeiger auf die 9 Werte und ihre Schrittweite,
 * so dass Zeilen, Spalten und Bloecke denselben Code nutzen koennen.
 *
 * Fuer jede Zahl 1..9 wird gezaehlt, wie oft sie in der 9er-Einheit vorkommt:
 *   0 mal  -> "kommt nicht vor."
 *   > 1    -> "kommt mehrfach vor."
 * Aufsteigende Zahlen-Reihenfolge wird durch die aeussere Schleife 1..9
 * erzeugt.
 */
bool pruefe_einheit(int sudoku[][sudoku_groesse],
                    size_t start_zeile, size_t start_spalte,
                    int d_zeile, int d_spalte,
                    const string& art, size_t nummer)
{
    bool alles_ok = true;

    for (unsigned int zahl = 1; zahl <= 9; zahl++)
    {
        unsigned int anzahl = 0;

        // Die 9 Positionen der Einheit durchlaufen:
        // Mit d_zeile/d_spalte (Richtung) wird jede der 9 Zellen berechnet.
        for (size_t k = 0; k < sudoku_groesse; k++)
        {
            size_t zeile = start_zeile + (size_t)(d_zeile * (int)k);
            size_t spalte = start_spalte + (size_t)(d_spalte * (int)k);

            if (sudoku[zeile][spalte] == (int)zahl)
                anzahl++;
        }

        if (anzahl == 0)
        {
            cout << art << " " << nummer << ": Zahl " << zahl
                 << " kommt nicht vor." << endl;
            alles_ok = false;
        }
        else if (anzahl > 1)
        {
            cout << art << " " << nummer << ": Zahl " << zahl
                 << " kommt mehrfach vor." << endl;
            alles_ok = false;
        }
    }

    return alles_ok;
}

bool pruefe_spalten(int sudoku[][sudoku_groesse])
{
    bool ok = true;
    // Spalte sp: Start oben (Zeile 0), Richtung = eine Zeile runter (d_zeile=1)
    for (size_t sp = 0; sp < sudoku_groesse; sp++)
        if (!pruefe_einheit(sudoku, 0, sp, 1, 0, "Spalte", sp))
            ok = false;
    return ok;
}

bool pruefe_zeilen(int sudoku[][sudoku_groesse])
{
    bool ok = true;
    // Zeile zi: Start links (Spalte 0), Richtung = eine Spalte weiter (d_spalte=1)
    for (size_t zi = 0; zi < sudoku_groesse; zi++)
        if (!pruefe_einheit(sudoku, zi, 0, 0, 1, "Zeile", zi))
            ok = false;
    return ok;
}

bool pruefe_bloecke(int sudoku[][sudoku_groesse])
{
    bool ok = true;
    // Block b: linke obere Ecke berechnen, dann 3x3 Zellen.
    // Hinweis aus der Aufgabe: Zeile = b/3*3, Spalte = b%3*3.
    for (size_t b = 0; b < sudoku_groesse; b++)
    {
        size_t block_zeile = (b / 3) * 3;
        size_t block_spalte = (b % 3) * 3;

        // Fuer den Block werden die 9 Zellen einzeln gezaehlt.
        // Wir zaehlen pro Zahl 1..9.
        // (pruefe_einheit kann keine 2D-Schritte, daher hier direkt.)
        bool block_ok = true;
        for (unsigned int zahl = 1; zahl <= 9; zahl++)
        {
            unsigned int anzahl = 0;
            for (size_t dz = 0; dz < 3; dz++)
                for (size_t ds = 0; ds < 3; ds++)
                    if (sudoku[block_zeile + dz][block_spalte + ds] == (int)zahl)
                        anzahl++;

            if (anzahl == 0)
            {
                cout << "Block " << b << ": Zahl " << zahl
                     << " kommt nicht vor." << endl;
                block_ok = false;
            }
            else if (anzahl > 1)
            {
                cout << "Block " << b << ": Zahl " << zahl
                     << " kommt mehrfach vor." << endl;
                block_ok = false;
            }
        }
        if (!block_ok)
            ok = false;
    }
    return ok;
}

void konvertiere(string eingabe[], int sudoku[][sudoku_groesse])
{
    // Code aus dem letzten Praktikum (INF-05.02):
    // Trennzeilen (Index 3 und 7) ueberspringen, sonst alle Ziffern
    // einer Eingabezeile von links nach rechts in die Sudoku-Zeile schreiben.
    size_t sudoku_zeile = 0;
    for (size_t i = 0; i < eingabe_groesse; i++)
    {
        if (i % 4 == 3)
            continue;   // Trennzeile -------|-------|-------

        size_t spalte = 0;
        for (size_t p = 0; p < eingabe[i].length(); p++)
        {
            char zeichen = eingabe[i][p];
            if (zeichen >= '0' && zeichen <= '9')
            {
                sudoku[sudoku_zeile][spalte] = zeichen - '0';
                spalte++;
            }
        }
        sudoku_zeile++;
    }
}

int main()
{
    int sudoku[sudoku_groesse][sudoku_groesse] = { 0 };
    string eingabe[eingabe_groesse];

    cout << "Bitte geben Sie das Sudoku ein:" << endl;
    for (size_t i = 0; i < eingabe_groesse; i++)
        getline(cin, eingabe[i]);

    konvertiere(eingabe, sudoku);

    bool ps = pruefe_spalten(sudoku);
    bool pz = pruefe_zeilen(sudoku);
    bool pb = pruefe_bloecke(sudoku);

    if (ps && pz && pb)
        cout << "Das Sudoku ist gueltig." << endl;

    system("PAUSE");
    return 0;
}
