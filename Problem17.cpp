//
// Created by Asus ROG on 19.09.2025.
//
#include <iostream>
using namespace std;
int main() {

    int n;
    cout << "N: "; cin >> n;

    int m;

    if (n > 0) {
        m = 1;
    }
    else if (n < 0) {
        m = 2;
    }
    else if (n == 0) {
        m = 3;
    }

    switch (m) {
        case 1:
            cout << "Positive";
            break;
        case 2:
            cout << "Negative";
            break;
        case 3:
            cout << "Zero";
            break;
        default:
            cout << "Error :(" << endl;
    }

    return 0;
}