//
// Created by Asus ROG on 19.09.2025.
//
#include <iostream>
using namespace std;
int main () {

    int a,b;
    cout << "Enter a number (0-6): "; cin >> a;

    while ( a<1 || a>6 ) {
        cout << "Invalid input!" << endl << "Enter a number between 0 and 6!" << endl;
        cout << "Number: " << endl; cin >> a;
    }

    cout << "How mny days passed since that day: "; cin >> b;

    switch ((a+b)%7) {

        case 0:
            cout << "Sunday" << endl;
            break;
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

        default:
            cout << "Error :(" << endl;

    }

    return 0;
}