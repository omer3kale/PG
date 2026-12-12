// O 06-02: trimme()
#include <iostream>
#include <string>
using namespace std;

string trimme(char zeichen, string s)
{
    // Start- und End-Index der "getrimmten" Version bestimmen ...
    int anfang = 0;
    int ende = (int)s.length() - 1;

    while (anfang <= ende && s.at(anfang) == zeichen)
        anfang++;

    while (ende >= anfang && s.at(ende) == zeichen)
        ende--;

    // Ergebnisstueck Zeichen fuer Zeichen zusammensetzen ...
    string resultat = "";
    for (int i = anfang; i <= ende; i++)
        resultat += s.at(i);

    return resultat;
}

int main()
{
    string s = "";
    char zeichen = 'x';

    cout << "Bitte geben Sie die Textzeile ein: ? ";
    getline(cin, s);

    cout << "Bitte geben Sie das Zeichen ein: ? ";
    cin >> zeichen;

    cout << "Vorher: " << s << endl;
    cout << "Nachher: " << trimme(zeichen, s) << endl;

    return 0;
}
