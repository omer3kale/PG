#include <iostream>
using namespace std;

int main()
{
    double celsius;

    cout << "Bitte geben Sie die Temperatur in Grad Celsius ein:" << endl;
    cout << "? ";
    cin >> celsius;

    double fahrenheit = celsius * 1.8 + 32.0;

    cout << endl;
    cout << "Die Temperatur in Fahrenheit lautet: " << fahrenheit << endl;

    system("PAUSE");
    return 0;
}
