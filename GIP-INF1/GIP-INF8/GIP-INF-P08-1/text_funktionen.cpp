#include "text_funktionen.h"

void spalte_ab_erstem(char trennzeichen, std::string s,
                      std::string& teil1, std::string& teil2)
{ 
    // Suche das erste Vorkommen des Trennzeichens mit einer Schleife
    std::string::size_type pos = std::string::npos;
    for (std::string::size_type i = 0; i < s.length(); i++) {
        if (s[i] == trennzeichen) {
            pos = i;
            break; // erstes Vorkommen gefunden, Schleife beenden
        }
    }

    if (pos == std::string::npos) {
        teil1 = s;
        teil2 = "";
    }
    else {
        teil1 = s.substr(0, pos);
        teil2 = s.substr(pos + 1); 
    }
}

std::string trimme(std::string s)
{
    // Erstes nicht-Leerzeichen mit einer Schleife finden
    std::string::size_type erstes = std::string::npos;
    for (std::string::size_type i = 0; i < s.length(); i++) {
        if (s[i] != ' ') {
            erstes = i;
            break;
        }
    }

    if (erstes == std::string::npos) {
        return "";
    }

    // Letztes nicht-Leerzeichen mit einer Schleife finden
    std::string::size_type letztes = 0;
    for (std::string::size_type i = 0; i < s.length(); i++) {
        if (s[i] != ' ') {
            letztes = i;
        }
    }

    return s.substr(erstes, letztes - erstes + 1);
}

std::string ersetze(std::string s, char zu_ersetzen, std::string ersatztext)
{
    // Erstes Vorkommen des Zeichens mit einer Schleife finden
    std::string::size_type pos = std::string::npos;
    for (std::string::size_type i = 0; i < s.length(); i++) {
        if (s[i] == zu_ersetzen) {
            pos = i;
            break;
        }
    }

    if (pos != std::string::npos) {
        s.replace(pos, 1, ersatztext);
    }
    return s;
}

std::string b(std::string s)
{
    return "<b>" + s + "</b>";
}

std::string br(std::string s)
{
    return s + "<br/>";
}
