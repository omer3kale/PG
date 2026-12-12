// O 05-07: Text rechtsbuendig setzen
#include <iostream>
#include <string>

int main()
{
    std::string zeilen[4];
    int anzahl = 0;

    // Bis zu 4 Zeilen einlesen; leere Zeile beendet vorzeitig ...
    for (int i = 0; i < 4; i++)
    {
        std::string zeile = "";
        std::cout << "Textzeile = ? ";
        std::getline(std::cin, zeile);

        if (zeile.length() == 0)
            break;

        zeilen[i] = zeile;
        anzahl++;
    }

    // Laenge der laengsten Zeile bestimmen ...
    int max_laenge = 0;
    for (int i = 0; i < anzahl; i++)
    {
        if ((int)zeilen[i].length() > max_laenge)
            max_laenge = (int)zeilen[i].length();
    }

    // Rechtsbuendig ausgeben: links mit '#' auffuellen ...
    for (int i = 0; i < anzahl; i++)
    {
        int auffuellzahl = max_laenge - (int)zeilen[i].length();
        for (int j = 0; j < auffuellzahl; j++)
            std::cout << "#";
        std::cout << zeilen[i] << std::endl;
    }

    return 0;
}
