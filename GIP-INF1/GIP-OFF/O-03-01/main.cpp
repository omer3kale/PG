// O 03-01: Pruefung auf Kleinbuchstabe
#include <iostream>

int main()
{
    char zeichen = 'a';

    std::cout << "Bitte geben Sie das Zeichen ein: ? ";
    std::cin >> zeichen;

    if (zeichen >= 'a' && zeichen <= 'z')
        std::cout << "Es wurde ein Kleinbuchstabe (a-z) eingegeben." << std::endl;
    else
        std::cout << "KEIN Kleinbuchstabe (a-z)." << std::endl;

    return 0;
}
