#include "Square.h"
#include <cmath>
using namespace std;

void Square::Input() {
    cout << "\n[Quadratic Equation: ax^2 + bx + c = 0]" << endl;
    cout << "Enter a, b, c: "; cin >> a >> b >> c;
}

void Square::ShowEquation() const {
    cout << "Form: " << a << "x^2 + " << b << "x + " << c << " = 0" << endl;
}

void Square::CalculateAndShow() {
    if (a == 0) {
        cout << "Linear case: x = " << (b != 0 ? -c / b : 0) << endl;
        return;
    }
    double D = b * b - 4 * a * c;
    cout << "D = " << D << endl;
    if (D > 0) {
        cout << "x1 = " << (-b + sqrt(D)) / (2 * a) << ", x2 = " << (-b - sqrt(D)) / (2 * a) << endl;
    }
    else if (D == 0) {
        cout << "x = " << -b / (2 * a) << endl;
    }
    else {
        cout << "No real roots." << endl;
    }
}