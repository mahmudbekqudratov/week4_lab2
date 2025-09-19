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
            cout << "Go !" << endl;
            break;
        case 'y':
            cout << "Get ready!" << endl;
            break;
        case 'r':
            cout << "Stop!" << endl;
            break;
        default: cout << "Invalid input!" << endl;
    }

    return 0;
}