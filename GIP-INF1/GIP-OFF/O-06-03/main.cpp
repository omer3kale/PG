// O 06-03: Zeichenkette ab ersten Vorkommen eines Zeichens aufteilen
#include <iostream>
#include <string>
using namespace std;

void spalte_ab_erstem(char zeichen,
                      string eingabe,
                      string& erster_teil,
                      string& zweiter_teil)
{
    // Position des ersten Vorkommens suchen ...
    int pos = -1;
    for (int i = 0; i < (int)eingabe.length(); i++)
    {
        if (eingabe.at(i) == zeichen)
        {
            pos = i;
            break;
        }
    }

    erster_teil = "";
    zweiter_teil = "";

    if (pos == -1)
    {
        // Zeichen kommt nicht vor: alles in den ersten Teil ...
        erster_teil = eingabe;
    }
    else
    {
        for (int i = 0; i < pos; i++)
            erster_teil += eingabe.at(i);

        for (int i = pos + 1; i < (int)eingabe.length(); i++)
            zweiter_teil += eingabe.at(i);
    }
}

int main()
{
    string eingabe = "";
    char zeichen = 'a';

    cout << "Bitte geben Sie die einzeilige Zeichenkette ein: ? ";
    getline(cin, eingabe);

    cout << "Bitte geben Sie das Zeichen ein: ? ";
    cin >> zeichen;

    string erster_teil = "", zweiter_teil = "";
    spalte_ab_erstem(zeichen, eingabe, erster_teil, zweiter_teil);

    cout << "Der erste Teil der Zeichenkette lautet: " << erster_teil << endl;
    cout << "Der zweite Teil der Zeichenkette lautet: " << zweiter_teil << endl;

    return 0;
}
