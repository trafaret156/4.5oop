#include "Linear.h"
using namespace std;

void Linear::Input() {
    cout << "\n[Linear Equation: ax + b = 0]" << endl;
    cout << "Enter a: "; cin >> a;
    cout << "Enter b: "; cin >> b;
}

void Linear::ShowEquation() const {
    cout << "Form: " << a << "x + " << b << " = 0" << endl;
}

void Linear::CalculateAndShow() {
    if (a == 0) {
        if (b == 0) cout << "Result: Infinite roots." << endl;
        else cout << "Result: No roots." << endl;
    }
    else {
        cout << "Result: x = " << -b / a << endl;
    }
}