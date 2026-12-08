#include <iostream>
using namespace std;

int main()
{
    char buchstabe;

    cout << "Bitte geben Sie den Buchstaben ein:" << endl;
    cout << "? ";
    cin >> buchstabe;

    /*
     * chars werden intern als ganze Zahlen (ASCII-Werte) gespeichert.
     * 'a' = 97, 'b' = 98, ..., 'z' = 122.
     * buchstabe - 'a' liefert den Abstand zu 'a' (0 fuer 'a').
     * + 1 macht daraus die 1-basierte Position im Alphabet.
     */
    int position = buchstabe - 'a' + 1;

    cout << endl;
    cout << "Der Buchstabe " << buchstabe << " hat die Position "
         << position << " im Alphabet." << endl;

    system("PAUSE");
    return 0;
}
