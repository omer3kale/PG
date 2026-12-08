#include <iostream>
#include <string>
using namespace std;

int main()
{
    const unsigned int ANZAHL_EINGABEZEILEN = 11;

    string eingabe[11];
    unsigned int sudoku[9][9] = { 0 };

    cout << "Bitte geben Sie das Sudoku ein:" << endl;
    for (unsigned int i = 0; i < ANZAHL_EINGABEZEILEN; i++)
    {
        getline(cin, eingabe[i]);
    }

    /*
     * Umwandlung:
     * - Eingabezeilen 3 und 7 (Index) sind Trennzeilen -> ueberspringen.
     * - In den uebrigen Zeilen einfach ALLE Ziffern der Reihe nach
     *   aufsammeln und von links nach rechts den Spalten zuweisen.
     *   Die Trennzeichen '.', '|' werden so automatisch ignoriert.
     *   (Ziffern erkennt man am ASCII-Code-Bereich '0' bis '9'.)
     * - Zahlwert = zeichen - '0'  (ASCII-Trick wie INF-02.05).
     *
     * Zeilenabbildung: Eingabezeile i -> Sudoku-Zeile sudoku_zeile,
     * denn nach jeweils 3 Sudoku-Zeilen folgt eine Trennzeile.
     */
    unsigned int sudoku_zeile = 0;
    for (unsigned int i = 0; i < ANZAHL_EINGABEZEILEN; i++)
    {
        if (i % 4 == 3)
        {
            continue;   // Trennzeile -------|-------|-------
        }

        unsigned int spalte = 0;
        for (unsigned int p = 0; p < eingabe[i].length(); p++)
        {
            char zeichen = eingabe[i][p];
            if (zeichen >= '0' && zeichen <= '9')
            {
                sudoku[sudoku_zeile][spalte] =
                    (unsigned int)(zeichen - '0');
                spalte++;
            }
        }
        sudoku_zeile++;
    }

    /*
     * Ausgabe NUR aus dem Array sudoku[9][9].
     * Trennzeilen nach Sudoku-Zeilen 2 und 5 (Index).
     */
    cout << endl << "Das Sudoku lautet:" << endl;
    for (unsigned int zeile = 0; zeile < 9; zeile++)
    {
        if (zeile == 3 || zeile == 6)
        {
            cout << "=======//=======//=======" << endl;
        }

        for (unsigned int spalte = 0; spalte < 9; spalte++)
        {
            cout << ";" << sudoku[zeile][spalte] << ";";
            if (spalte == 2 || spalte == 5)
            {
                cout << "//";
            }
        }
        cout << endl;
    }

    system("PAUSE");
    return 0;
}
