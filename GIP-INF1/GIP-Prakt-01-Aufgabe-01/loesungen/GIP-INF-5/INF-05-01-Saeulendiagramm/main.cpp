#include <iostream>
using namespace std;

int main()
{
    int werte[5];

    // Eingabe mit Pruefung (1..9), wie bei INF-04.02 per do-while
    for (int i = 0; i < 5; i++)
    {
        do
        {
            cout << "Bitte geben Sie die " << (i + 1) << ". Zahl ein: ? ";
            cin >> werte[i];
        }
        while (werte[i] < 1 || werte[i] > 9);
    }

    /*
     * Ausgabe von oben (Hoehe 9) nach unten (Hoehe 1).
     * Pro Hoehenlinie werden alle 5 Saeulen geprueft:
     *   Wert >  Linie: innerhalb der Saeule     -> '+'
     *   Wert == Linie: Spitze der Saeule        -> '*'
     *   Wert <  Linie: leer (oberhalb)          -> '.'
     */
    for (int linie = 9; linie >= 1; linie--)
    {
        cout << linie;
        for (int i = 0; i < 5; i++)
        {
            if (werte[i] > linie)
                cout << '+';
            else if (werte[i] == linie)
                cout << '*';
            else
                cout << '.';
        }
        cout << endl;
    }

    // Achsenbeschriftung
    cout << " 12345" << endl;

    system("PAUSE");
    return 0;
}
