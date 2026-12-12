// O 04-04: Parallelogramm zeichnen
#include <iostream>

int main()
{
    int breite = 0, hoehe = 0;

    std::cout << "Bitte geben Sie die Breite des Parallelogramms ein: ? ";
    std::cin >> breite;
    std::cout << "Bitte geben Sie die Hoehe des Parallelogramms ein: ? ";
    std::cin >> hoehe;

    for (int z = 0; z < hoehe; z++)
    {
        // Einrueckung: pro Zeile ein Punkt mehr (Versatz nach rechts) ...
        for (int i = 0; i < z; i++)
            std::cout << ".";

        // Die Zeile selbst zeichnen: Rand-Sternchen, Mitte mit '+' ...
        for (int i = 0; i < breite; i++)
        {
            bool rand = (z == 0 || z == hoehe - 1 || i == 0 || i == breite - 1);
            if (rand)
                std::cout << "*";
            else
                std::cout << "+";
        }
        std::cout << std::endl;
    }

    // Eine abschliessende Leerzeile ...
    std::cout << std::endl;

    return 0;
}
