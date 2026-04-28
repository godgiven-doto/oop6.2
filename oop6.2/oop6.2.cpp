#include <iostream>
#include "Decimal.h"

using namespace std;

int main() {
    try {
        Decimal d1(5), d2(5);
        cout << "Enter 5-digit number 1: "; cin >> d1;
        cout << "Enter 5-digit number 2: "; cin >> d2;

        cout << "Sum: " << (d1 + d2) << endl;
        cout << "Is d1 > d2? " << (d1 > d2 ? "Yes" : "No") << endl;

    }
    catch (const exception& e) {
        cerr << "Error: " << e.what() << endl;
    }
    return 0;
}