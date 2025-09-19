//
// Created by Asus ROG on 19.09.2025.
//
#include <iostream>
using namespace std;
int main() {

    int w;
    cout << "Weight: "; cin >> w;

    int m;

    if (w > 0 && w <=1) {
        m = 1;
    }
    else if (w > 1 && w <=3) {
        m = 2;
    }
    else if (w > 3 && w <=10) {
        m = 3;
    }
    else if (w > 10 && w <= 20) {
        m = 4;
    }
    else if (w > 20 ) {
        m = 5;
    }


    switch (m) {
        case 1:
            cout << "Shipping cost is 3500";
            break;
        case 2:
            cout << "Shipping cost is 5500";
            break;
        case 3:
            cout << "Shipping cost is 8500";
            break;
        case 4:
            cout << "Shipping cost is 10500";
            break;
        case 5:
            cout << "Can not be shipped";
            break;
        default:
            cout << "Error :(" << endl;
    }

    return 0;
}