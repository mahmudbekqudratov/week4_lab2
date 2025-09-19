//
// Created by Asus ROG on 19.09.2025.
//
#include <iostream>
using namespace std;
int main() {

    int a;
    cout << "Enter a number (0-100): "; cin >> a;

    while ( a<0 || a>100 ) {
        cout << "Invalid input!" << endl << "Enter a number between 0 and 100!" << endl;
        cout << "Number: " << endl; cin >> a;
    }

    int n;

    if ( a <= 100 && a >= 90) {
        n = 1;
    }
    if ( a <= 89 && a >= 80) {
        n = 2;
    }
    if ( a <= 79 && a >= 70) {
        n = 3;
    }
    if ( a <= 69 && a >= 60) {
        n = 4;
    }
    if ( a <= 59 ) {
        n = 5;
    }
    switch (a) {
        case 1:
            cout << "A";
            break;
        case 2:
            cout << "B";
            break;
        case 3:
            cout << "C";
            break;
        case 4:
            cout << "D";
            break;
        case 5:
            cout << "F";
            break;

        default:
            cout << "Invalid input!";
    }


    return 0;
}
