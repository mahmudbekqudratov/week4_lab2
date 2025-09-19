//
// Created by Asus ROG on 19.09.2025.
//
#include <iostream>
using namespace std;
int main() {

    int a;
    cout << "Enter a number (1-7): "; cin >> a;

    switch (a) {

        case 1:
            cout << "Monday" << endl;
            break;
        case 2:
            cout << "Tuesday" << endl;
            break;
        case 3:
            cout << "Wednesday" << endl;
            break;
        case 4:
            cout << "Thursday" << endl;
            break;
        case 5:
            cout << "Friday" << endl;
            break;
        case 6:
            cout << "Saturday" << endl;
            break;
        case 7:
            cout << "Sunday" << endl;
        default: cout << "Invalid input!" << endl;
    }

    return 0;
}