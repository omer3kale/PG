#include <iostream>
using namespace std;

int main()
{
    double euro;

    cout << "Bitte geben Sie die Geldmenge in Euro ein:" << endl;
    cout << "? ";
    cin >> euro;

    double dollar = euro * 1.2957;

    cout << endl;
    cout << "Die Geldmenge in US Dollar lautet: " << dollar << endl;

    system("PAUSE");
    return 0;
}
