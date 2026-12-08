#include <iostream>
using namespace std;

int main()
{
    int tag1, monat1, jahr1;
    int tag2, monat2, jahr2;

    cout << "Bitte geben Sie den Tag des ersten Datums ein: ";
    cin >> tag1;
    cout << "Bitte geben Sie den Monat des ersten Datums ein: ";
    cin >> monat1;
    cout << "Bitte geben Sie das Jahr des ersten Datums ein: ";
    cin >> jahr1;

    cout << endl;

    cout << "Bitte geben Sie den Tag des zweiten Datums ein: ";
    cin >> tag2;
    cout << "Bitte geben Sie den Monat des zweiten Datums ein: ";
    cin >> monat2;
    cout << "Bitte geben Sie das Jahr des zweiten Datums ein: ";
    cin >> jahr2;

    cout << endl;

    /*
     * Vergleichsreihenfolge wie beim Menschen: erst das grobste
     * Datumsteil (Jahr). Nur bei Gleichheit wird das naechstfeinere
     * Teil (Monat, dann Tag) verglichen.
     * Sobald ein Vergleich ungleich ist, steht das Ergebnis fest und
     * die feineren Teile sind irrelevant.
     */
    if (jahr1 < jahr2)
    {
        cout << "Das erste Datum liegt vor dem zweiten Datum." << endl;
    }
    else if (jahr1 > jahr2)
    {
        cout << "Das zweite Datum liegt vor dem ersten Datum." << endl;
    }
    else
    {
        // Jahre sind gleich -> Monat entscheidet
        if (monat1 < monat2)
        {
            cout << "Das erste Datum liegt vor dem zweiten Datum." << endl;
        }
        else if (monat1 > monat2)
        {
            cout << "Das zweite Datum liegt vor dem ersten Datum." << endl;
        }
        else
        {
            // Jahre und Monate sind gleich -> Tag entscheidet
            if (tag1 < tag2)
            {
                cout << "Das erste Datum liegt vor dem zweiten Datum." << endl;
            }
            else if (tag1 > tag2)
            {
                cout << "Das zweite Datum liegt vor dem ersten Datum." << endl;
            }
            else
            {
                cout << "Beide Datumsangaben sind gleich." << endl;
            }
        }
    }

    system("PAUSE");
    return 0;
}
