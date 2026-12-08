// Datei: suchen_rekursiv_main.cpp

#define CATCH_CONFIG_RUNNER
#include "gip_mini_catch.h"

#include <iostream>
#include <string>
using namespace std;

#include "suchen_rekursiv.h"

int main()
{
    // Zuerst die Unit Tests ausfuehren.
    // (Diese mini-Catch-Version gibt das Ergebnis selbst auf der
    //  Konsole aus; run() liefert keinen Rueckgabewert.)
    Catch::Session().run();

    // Ihr Code ab hier ...
    string text;
    string zkette;

    cout << "Bitte geben Sie den Text ein: ? ";
    getline(cin, text);
    cout << "Bitte geben Sie die zu suchende Zeichenkette ein: ? ";
    getline(cin, zkette);

    int position = zeichenkette_suchen_rekursiv(text, zkette);

    if (position == -1)
    {
        cout << "Die Zeichenkette '" << zkette
             << "' ist NICHT in dem Text '" << text << "' enthalten."
             << endl;
    }
    else
    {
        cout << "Die Zeichenkette '" << zkette
             << "' ist in dem Text '" << text << "' enthalten." << endl;
        cout << "Sie startet ab Zeichen " << position
             << " (bei Zaehlung ab 0)." << endl;
    }

    system("PAUSE");
    return 0;
}
