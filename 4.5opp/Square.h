#pragma once
#include "IRoot.h"

class Square : public IRoot {
private:
    double a, b, c;
public:
    Square(double a = 0, double b = 0, double c = 0) : a(a), b(b), c(c) {}
    virtual void Input() override;
    virtual void ShowEquation() const override;
    virtual void CalculateAndShow() override;
};