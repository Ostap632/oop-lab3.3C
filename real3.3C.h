#pragma once
#include "Number3.3C.h"

class Real : public Number {
public:
    Real();
    Real(float value);
    Real(const Real& other);

    Real& operator=(const Real& other);

    Real Power(float exponent) const;
    Real Logarithm() const;
};