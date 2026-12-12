// O 05-05: Unterschiedliche Eingaben zaehlen
#include <iostream>

int main()
{
    // Zaehler pro moeglicher Eingabezahl (Index 1..6 benutzt) ...
    int zaehler[7];
    for (int i = 0; i < 7; i++)
        zaehler[i] = 0;

    for (int i = 1; i <= 9; i++)
    {
        int zahl = 0;
        do
        {
            std::cout << "Bitte geben Sie die " << i << ". Zahl ein: ? ";
            std::cin >> zahl;
        } while (zahl < 1 || zahl > 6);

        zaehler[zahl]++;
    }

    int unterschiedlich = 0;
    for (int i = 1; i <= 6; i++)
    {
        if (zaehler[i] > 0)
            unterschiedlich++;
    }

    std::cout << "In der Eingabe kamen " << unterschiedlich
              << " unterschiedliche Zahlen vor." << std::endl;

    return 0;
}
