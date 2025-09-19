//
// Created by Asus ROG on 19.09.2025.
//
#include <iostream>
using namespace std;
int main() {

    char ch;
    cout << "Enter a character: "; cin >> ch;

    switch (ch) {

        case 'g':
            cout << "HALO!" << endl;
            break;
        case 'u':
            cout << "Assalomu Aleykum!" << endl;
            break;
        case 'r':
            cout << "Здравствуйте!" << endl;
            break;
        case 'e':
            cout << "Hello!" << endl;
            break;
        default: cout << "I don`t know this language :(" << endl;
    }

    return 0;
}