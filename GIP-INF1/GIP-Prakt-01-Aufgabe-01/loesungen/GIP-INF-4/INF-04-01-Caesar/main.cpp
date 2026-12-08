// GIP-INF Praktikum, WiSe 2024/2025
//
// Datei: INF_04_01_caesar_vorgegebenes_main.cpp
//       (mit eingegefuegter Loesung der Funktion caesar)
//

#include <iostream>
#include <string>
using namespace std;

// Hier die von Ihnen programmierte Funktion einfügen ...
string caesar(string original_text, unsigned int v)
{
    /*
     * Idee:
     * - v modulo 26 reduzieren, denn 26 Verschiebungen ergeben wieder
     *   den Anfangsbuchstaben (v=26 == v=0, v=28 == v=2, v=99 == v=21).
     * - Jeden Buchstaben in seine 0-basierte Position umrechnen
     *   (c - 'a' bzw. c - 'A'), um v verschieben, mit % 26 den
     *   Wrap-Around erzeugen und wieder in den Buchstaben zurueckwandeln.
     * - Alle anderen Zeichen (Ziffern, Satzzeichen, Leerzeichen)
     *   bleiben unveraendert.
     */
    v = v % 26;

    string verschluesselter_text = original_text;

    for (size_t i = 0; i < verschluesselter_text.length(); i++)
    {
        char c = verschluesselter_text[i];

        if (c >= 'a' && c <= 'z')
        {
            verschluesselter_text[i] = 'a' + (c - 'a' + v) % 26;
        }
        else if (c >= 'A' && c <= 'Z')
        {
            verschluesselter_text[i] = 'A' + (c - 'A' + v) % 26;
        }
        // Sonst: Zeichen unveraendert lassen.
    }

    return verschluesselter_text;
}

bool assert_equal(string original_text, unsigned int v, string erwarteter_verschluesselter_text)
{
    string berechneter_verschluesselter_text = caesar(original_text, v);

    if (berechneter_verschluesselter_text != erwarteter_verschluesselter_text)
    {
        cout << "Verschluesselungs-Test fehlgeschlagen (test case failed)!\n  Erwartet:  "
             << erwarteter_verschluesselter_text << endl
             << "  Berechnet: "
             << berechneter_verschluesselter_text << endl
             << "  Originaltext: " << original_text << endl
             << "  Anzahl Verschiebepositionen: " << v << endl;
        return false;
    }
    else
    {
        cout << "Verschluesselungs-Test erfolgreich (test case passed)! "
             << original_text
             << "  ==(" << v << ")==>  "
             << berechneter_verschluesselter_text << endl;
        return true;
    }
}

bool do_testcases()
{
    bool test_resultat = true;
    test_resultat = assert_equal("abc", 2, "cde") && test_resultat;
    test_resultat = assert_equal("ABC", 2, "CDE") && test_resultat;
    test_resultat = assert_equal("abc.,!?", 4, "efg.,!?") && test_resultat;
    test_resultat = assert_equal("apz", 2, "crb") && test_resultat;
    test_resultat = assert_equal("xYz. ABC", 5, "cDe. FGH") && test_resultat;
    test_resultat = assert_equal("., !?", 4, "., !?") && test_resultat;
    test_resultat = assert_equal("abcXYZ!", 0, "abcXYZ!") && test_resultat;
    test_resultat = assert_equal("", 7, "") && test_resultat;
    test_resultat = assert_equal("aBxYz!", 26, "aBxYz!") && test_resultat;
    test_resultat = assert_equal("aB!", 28, "cD!") && test_resultat;
    test_resultat = assert_equal("aBxYz!", 52, "aBxYz!") && test_resultat;
    test_resultat = assert_equal("aBxYz!", 78, "aBxYz!") && test_resultat;
    test_resultat = assert_equal("aBxYz!", 99, "vWsTu!") && test_resultat;
    test_resultat = assert_equal("abc def xyz!ABC XYZ?", 3, "def ghi abc!DEF ABC?") && test_resultat;
    test_resultat = assert_equal("Abc Zyx!", 55, "Def Cba!") && test_resultat;
    return test_resultat;
}

int main()
{
    if (do_testcases())
    {
        string text = "";
        unsigned int v = 0;
        cout << "Bitte geben Sie den zu verschluesselnden Text ein: ? ";
        getline(cin, text);
        cout << "Bitte geben Sie die Anzahl Verschiebepositionen "
             << "ein (als positive ganze Zahl): ? ";
        cin >> v;

        cout << "Verschluesselt: " << caesar(text, v) << endl;
    }

    system("PAUSE");
    return 0;
}
