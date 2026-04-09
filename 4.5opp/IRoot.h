#pragma once
#include <iostream>
#include <string>

class IRoot {
public:
    virtual ~IRoot() {}
    virtual void CalculateAndShow() = 0;
    virtual void Input() = 0;
    virtual void ShowEquation() const = 0;
};