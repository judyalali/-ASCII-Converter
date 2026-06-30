#include <iostream>
using namespace std;

int main()
{
    // Section 1: Convert Character to ASCII value
    char symbol;
    cout << "Enter a character: ";
    cin >> symbol;
    cout << "The ASCII value of '" << symbol << "' is: " << int(symbol) << endl;

    cout << "\n-------------\n"
         << endl;

    // Section 2: Convert ASCII value to Character
    int number;
    cout << "Enter an ASCII number: ";
    cin >> number;
    cout << "The character for ASCII " << number << " is: '" << char(number) << "'" << endl;

    return 0;
}