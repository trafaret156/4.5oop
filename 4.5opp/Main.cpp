#include <iostream>
#include <typeinfo> 
#include <vector>
#include "Linear.h"
#include "Square.h"

using namespace std;

void ProcessEquation(IRoot* r) {
    cout << "------------------------------------------" << endl;
    cout << "REAL OBJECT TYPE: " << typeid(*r).name() << endl;

    r->Input();
    r->ShowEquation();
    r->CalculateAndShow();
}

int main() {
    IRoot* equations[2];

    equations[0] = new Linear();
    equations[1] = new Square();

    for (int i = 0; i < 2; i++) {
        ProcessEquation(equations[i]);
    }

    for (int i = 0; i < 2; i++) {
        delete equations[i];
    }

    return 0;
}