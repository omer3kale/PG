#include "text_funktionen.h"

void spalte_ab_erstem(char trennzeichen, std::string s,
                      std::string& teil1, std::string& teil2)
{ 
    /*std::string::size_type pos = s.find(leerzeichen);
    if (pos == std::string::npos) {
        teil1 = s;
        teil2 = "";
    }
    else {
        teil1 = s.substr(0, pos);
        teil2 = s.substr(pos + 1);*/
    }
}

std::string trimme(std::string s)
{
    std::string::size_type erstes = s.find_first_not_of(' ');
    if (erstes == std::string::npos) {
        return "";
    }
    std::string::size_type letztes = s.find_last_not_of(' ');
    return s.substr(erstes, letztes - erstes + 1);
}

std::string ersetze(std::string s, char zu_ersetzen, std::string ersatztext)
{
    std::string::size_type pos = s.find(zu_ersetzen);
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
