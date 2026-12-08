#include <iostream>
using namespace std;

int main()
{
    int stunde, minute, takt;

    /*
     * do-while: Der Rumpf wird MINDESTENS einmal ausgefuehrt,
     * die Pruefung erfolgt erst danach. Genau richtig fuer
     * "eingeben, dann pruefen, ggf. wiederholen".
     */
    do
    {
        cout << "Bitte geben Sie die Stunden der Startuhrzeit ein: ? ";
        cin >> stunde;
    }
    while (stunde < 0 || stunde > 23);

    do
    {
        cout << "Bitte geben Sie die Minuten der Startuhrzeit ein: ? ";
        cin >> minute;
    }
    while (minute < 0 || minute > 59);

    cout << "Der erste Bus faehrt also um "
         << stunde << ":" << minute << " Uhr." << endl;

    do
    {
        cout << "Bitte geben Sie die Taktzeit in Minuten ein: ? ";
        cin >> takt;
    }
    while (takt <= 0 || takt > 180);

    /*
     * Fahrplan: Wir merken uns die aktuelle Abfahrtszeit in Minuten
     * seit Mitternacht. Solange sie vor 24:00 (1440 Minuten) liegt,
     * wird der Bus ausgegeben und die Taktzeit addiert.
     *
     * Der Stundenanteil ist zeit / 60, der Minutenanteil zeit % 60.
     * Sobald sich der Stundenanteil aendert, beginnt eine neue Zeile.
     */
    int zeit = stunde * 60 + minute;
    int stunde_der_zeile = stunde;

    while (zeit < 24 * 60)
    {
        if (zeit / 60 != stunde_der_zeile)
        {
            cout << endl;
            stunde_der_zeile = zeit / 60;
        }

        cout << (zeit / 60) << ":" << (zeit % 60) << " ";
        zeit = zeit + takt;
    }

    cout << endl;

    system("PAUSE");
    return 0;
}
