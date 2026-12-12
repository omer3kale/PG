// O 04-07: Palindrom-Erkennung
#include <iostream>
#include <string>

int main()
{
    std::string s = "";

    // Nur Kleinbuchstaben erlaubt; bei ungueltiger Eingabe erneut fragen ...
    bool gueltig = false;
    while (!gueltig)
    {
        std::cout << "Text: ? ";
        std::getline(std::cin, s);

        gueltig = true;
        for (int i = 0; i < (int)s.length(); i++)
        {
            if (!(s.at(i) >= 'a' && s.at(i) <= 'z'))
            {
                gueltig = false;
                break;
            }
        }
    }

    // Palindrom-Test: von beiden Enden zur Mitte vergleichen ...
    bool ist_palindrom = true;
    int links = 0;
    int rechts = (int)s.length() - 1;
    while (links < rechts)
    {
        if (s.at(links) != s.at(rechts))
        {
            ist_palindrom = false;
            break;
        }
        links++;
        rechts--;
    }

    if (ist_palindrom)
        std::cout << "Das eingegebene Wort ist ein Palindrom." << std::endl;
    else
        std::cout << "Das eingegebene Wort ist KEIN Palindrom." << std::endl;

    return 0;
}
