#include <iostream>
using namespace std;

int main()
{
    char zeichen1, zeichen2;

    cout << "Bitte geben Sie die erste Ziffer ein: ";
    cin >> zeichen1;
    cout << "Bitte geben Sie die zweite Ziffer ein: ";
    cin >> zeichen2;

    /*
     * q in EINER der beiden Eingaben -> Meldung + Rueckgabewert 1.
     * || ist das logische ODER: wahr, sobald mindestens eine
     * Bedingung wahr ist.
     */
    if (zeichen1 == 'q' || zeichen2 == 'q')
    {
        cout << endl;
        cout << "Das Programm wurde durch Eingabe von q beendet."
             << endl;
        system("PAUSE");
        return 1;
    }

    /*
     * Ziffern stehen im ASCII-Code direkt hintereinander:
     * '0' = 48, '1' = 49, ..., '9' = 57.
     * Zeichen - '0' liefert den Zahlwert: '3' - '0' = 3.
     */
    int ziffer1 = zeichen1 - '0';
    int ziffer2 = zeichen2 - '0';

    int ergebnis = ziffer1 + ziffer2;

    cout << endl;
    cout << ziffer1 << " + " << ziffer2 << " = " << ergebnis << endl;

    system("PAUSE");
    return 0;
}
