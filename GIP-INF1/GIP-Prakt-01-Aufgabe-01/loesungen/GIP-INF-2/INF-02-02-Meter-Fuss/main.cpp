#include <iostream>
using namespace std;

int main()
{
    double meter;

    cout << "Bitte geben Sie die Laenge in Metern ein:" << endl;
    cout << "? ";
    cin >> meter;

    double fuss = meter * 3.2808;

    cout << endl;
    cout << "Die Laenge in Fuss lautet: " << fuss << endl;

    system("PAUSE");
    return 0;
}
