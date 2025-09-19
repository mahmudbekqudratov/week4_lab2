//
// Created by Asus ROG on 19.09.2025.
//
#include <iostream>
using namespace std;
int main() {

    int a;
    cout << "Enter a month (1-12): "; cin >> a;

    while ( a<0 || a>12 ) {
        cout << "Invalid input!" << endl << "Enter a number between 0 and 100!" << endl;
        cout << "Number: " << endl; cin >> a;
    }


    switch (a) {
        case 1:
            cout << "January = New year";
            break;
        case 2:
            cout << "February = Nothing";
            break;
        case 3:
            cout << "March = Women`s day and Navruz";
            break;
        case 4:
            cout << "April = Nothing";
            break;
        case 5:
            cout << "May = Nothing";
            break;
        case 6:
            cout << "June = Nothing";
            break;
        case 7:
            cout << "July = Nothing";
            break;
        case 8:
            cout << "August = Nothing";
            break;
        case 9:
            cout << "September = Independence Day";
            break;
        case 10:
            cout << "October = Teacher`s day";
            break;
        case 11:
            cout << "November = Nothing";
            break;
        case 12:
            cout << "December = New Year";
            break;

        default:
            cout << "Invalid input!";
    }


    return 0;
}
