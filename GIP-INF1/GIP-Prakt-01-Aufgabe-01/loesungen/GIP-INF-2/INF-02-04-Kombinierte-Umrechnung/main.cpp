#include <iostream>
using namespace std;

int main()
{
    double eingabe;
    int auswahl;

    cout << "Ihre Eingabe:" << endl;
    cout << "? ";
    cin >> eingabe;

    cout << endl;
    cout << "Ihre Auswahl der Umwandlung:" << endl;
    cout << "1 - Celsius in Fahrenheit" << endl;
    cout << "2 - Meter in Fuss" << endl;
    cout << "3 - Euro in US Dollar" << endl;
    cin >> auswahl;

    /*
     * Trick ohne if/case: Jeder Summand enthaelt einen Auswahlfaktor
     * aus (auswahl-1), (auswahl-2), (auswahl-3).
     *
     * Ist auswahl == 1, wird der Faktor vor der Celsius-Formel zu 1,
     * die Faktoren der beiden anderen Formeln enthalten (auswahl-1) und
     * werden damit zu 0.
     * Fuer auswahl == 2 bzw. 3 gilt Entsprechendes.
     *
     * 0 * Formel = 0, und 0 traegt nichts zur Summe bei.
     */
    double ergebnis =
        (auswahl - 2) * (auswahl - 3) / 2.0 * (eingabe * 1.8 + 32.0)
        + (0 - (auswahl - 1) * (auswahl - 3)) * (eingabe * 3.2808)
        + (auswahl - 1) * (auswahl - 2) / 2.0 * (eingabe * 1.2957);

    cout << endl;
    cout << "Das Ergebnis lautet: " << ergebnis << endl;

    system("PAUSE");
    return 0;
}
