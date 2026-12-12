// O 03-02: Ja/Nein-Eingabe erkennen
#include <iostream>

int main()
{
    char zeichen = 'a';

    std::cout << "Bitte geben Sie das Zeichen ein: ? ";
    std::cin >> zeichen;

    if (zeichen == 'J' || zeichen == 'j')
        std::cout << "Es handelt sich um eine Ja Eingabe." << std::endl;
    else if (zeichen == 'N' || zeichen == 'n')
        std::cout << "Es handelt sich um eine Nein Eingabe." << std::endl;
    else
        std::cout << "Es handelt sich um eine sonstige Eingabe." << std::endl;

    return 0;
}
