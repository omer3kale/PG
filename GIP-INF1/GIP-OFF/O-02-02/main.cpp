// O 02-02: Wertetausch mittels temporaerer Variable
#include <iostream>

int main()
{
    int v1 = 0;
    int v2 = 0;

    std::cout << "Bitte geben Sie den ganzzahligen Wert der ersten Variable ein: ? ";
    std::cin >> v1;
    std::cout << "Bitte geben Sie den ganzzahligen Wert der zweiten Variable ein: ? ";
    std::cin >> v2;

    // Ringtausch mit dritter Hilfsvariable ...
    int v_tmp = 0;
    v_tmp = v1;
    v1 = v2;
    v2 = v_tmp;

    std::cout << "Nach dem Tausch:" << std::endl;
    std::cout << "Wert der ersten Variable: " << v1 << std::endl;
    std::cout << "Wert der zweiten Variable: " << v2 << std::endl;

    return 0;
}
