// O 04-12: Buchstaben im String umwandeln
#include <iostream>
#include <string>

int main()
{
    std::string eingabe = "";

    std::cout << "Bitte Text eingeben (ggfs. mit Leerzeichen): ? ";
    std::getline(std::cin, eingabe);

    std::string ergebnis = "";

    for (int i = 0; i < (int)eingabe.length(); i++)
    {
        char z = eingabe.at(i);

        if (z >= 'a' && z <= 'z')
        {
            // Kleinbuchstabe -> zweimal ...
            ergebnis += z;
            ergebnis += z;
        }
        else if (z >= 'A' && z <= 'Z')
        {
            // Grossbuchstabe -> dreimal ...
            ergebnis += z;
            ergebnis += z;
            ergebnis += z;
        }
        else if (z >= '0' && z <= '9')
        {
            // Zahlziffer -> Punkt ...
            ergebnis += ".";
        }
        else if (z == '!' || z == '?')
        {
            // faellt weg: nichts anhaengen ...
        }
        else if (z == ' ')
        {
            ergebnis += "_";
        }
        else
        {
            // alle anderen Zeichen unveraendert uebernehmen ...
            ergebnis += z;
        }
    }

    std::cout << "Der Text nach der Umwandlung: " << ergebnis << std::endl;

    return 0;
}
