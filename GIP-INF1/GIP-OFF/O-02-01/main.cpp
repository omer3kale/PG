// O 02-01: Umfang und Flaeche eines Quadrats
#include <iostream>

int main()
{
    double seitenlaenge = 0.0;

    std::cout << "Bitte geben Sie die Seitenlaenge ein (in cm): ? ";
    std::cin >> seitenlaenge;

    double umfang = 4 * seitenlaenge;
    double flaeche = seitenlaenge * seitenlaenge;

    std::cout << "Der Umfang des Quadrats betraegt (in cm): " << umfang << std::endl;
    std::cout << "Die Flaeche des Quadrats betraegt (in cm*cm): " << flaeche << std::endl;

    return 0;
}
