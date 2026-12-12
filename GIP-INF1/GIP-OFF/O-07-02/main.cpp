// O 07-02: Morse-Alphabet
#include <iostream>
#include <string>
using namespace std;

struct T_Morse_Data
{
    char letter;
    std::string morse_code;
};

const T_Morse_Data morse_data[] = {
        { 'a', ".-" },
        { 'b', "-..." },
        { 'c', "-.-." },
        { 'd', "-.." },
        { 'e', "." },
        { 'f', "..-." },
        { 'g', "--." },
        { 'h', "...." },
        { 'i', ".." },
        { 'j', ".---" },
        { 'k', "-.-" },
        { 'l', ".-.." },
        { 'm', "--" },
        { 'n', "-." },
        { 'o', "---" },
        { 'p', ".--." },
        { 'q', "--.-" },
        { 'r', ".-." },
        { 's', "..." },
        { 't', "-" },
        { 'u', "..-" },
        { 'v', "...-" },
        { 'w', ".--" },
        { 'x', "-..-" },
        { 'y', "-.--" },
        { 'z', "--.." },
        { '0', "-----" },
        { '1', ".----" },
        { '2', "..---" },
        { '3', "...--" },
        { '4', "....-" },
        { '5', "....." },
        { '6', "-...." },
        { '7', "--..." },
        { '8', "---.." },
        { '9', "----." },
        // Leerzeichen zur Worttrennung ...
        { ' ', "///" },
        { '.', ".-.-.-" },
        { ',', "--..--" },
        { ':', "---..." },
        { '?', "..--.." },
        { '-', "-....-" },
        { '/', "-..-." },
        { '@', ".--.-." },
        { '=', "-...-" }
};

const int morse_data_len = 45;

int main()
{
    string eingabe = "";

    cout << "Bitte Text eingeben (ggfs. mit Leerzeichen): ? ";
    getline(cin, eingabe);

    // Jedes Zeichen uebersetzen ...
    for (int i = 0; i < (int)eingabe.length(); i++)
    {
        char z = eingabe.at(i);

        // Grossbuchstaben in Kleinbuchstaben wandeln ...
        if (z >= 'A' && z <= 'Z')
            z = (char)(z - 'A' + 'a');

        // Zeichen in der Tabelle suchen ...
        for (int j = 0; j < morse_data_len; j++)
        {
            if (morse_data[j].letter == z)
            {
                cout << morse_data[j].morse_code << "#";
                break;
            }
        }
    }
    cout << endl;

    return 0;
}
