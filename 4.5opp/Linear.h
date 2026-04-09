#pragma once
#pragma once
#include "IRoot.h"

class Linear : public IRoot {
private:
    double a, b;
public:
    Linear(double a = 0, double b = 0) : a(a), b(b) {}
    virtual void Input() override;
    virtual void ShowEquation() const override;
    virtual void CalculateAndShow() override;
};