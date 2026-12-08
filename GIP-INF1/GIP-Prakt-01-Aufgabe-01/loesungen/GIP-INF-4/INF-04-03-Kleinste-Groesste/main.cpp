#include <iostream>
using namespace std;

int main()
{
    /*
     * Idee (wie bei 5 Personen): Wir merken uns nur den aktuellen
     * juengsten und aeltesten Kandidaten samt Position. Jede neue
     * Zahl wird nur mit diesen beiden Kandidaten verglichen -
     * nicht mit allen bisherigen Zahlen.
     *
     * Strikte Vergleiche (< bzw. >) stellen sicher, dass bei
     * mehrfach vorkommenden Extremwerten das ERSTE Vorkommen
     * gemerkt bleibt (ein gleich grosser Wert ersetzt den
     * gemerkten Kandidaten nicht).
     */
    int kleinste = 0, position_kleinste = 0;
    int groesste = 0, position_groesste = 0;

    for (int i = 1; i <= 5; i++)
    {
        int zahl;
        cout << "Bitte geben Sie die " << i << ". Zahl ein: ? ";
        cin >> zahl;

        if (i == 1)
        {
            // Erste Zahl: sie ist zunaechst beides zugleich.
            kleinste = zahl;
            position_kleinste = i;
            groesste = zahl;
            position_groesste = i;
        }
        else
        {
            if (zahl < kleinste)
            {
                kleinste = zahl;
                position_kleinste = i;
            }

            if (zahl > groesste)
            {
                groesste = zahl;
                position_groesste = i;
            }
        }
    }

    cout << "Die " << position_kleinste
         << ". Zahl war die kleinste der eingegebenen Zahlen und lautet: "
         << kleinste << endl;
    cout << "Die " << position_groesste
         << ". Zahl war die groesste der eingegebenen Zahlen und lautet: "
         << groesste << endl;

    system("PAUSE");
    return 0;
}
