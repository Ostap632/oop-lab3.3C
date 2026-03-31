#include "Real3.3C.h"
#include <cmath>

Real::Real() : Number() {}

Real::Real(float value) : Number(value) {}

Real::Real(const Real& other) : Number(other) {}

Real& Real::operator=(const Real& other) {
    if (this != &other) {
        Number::operator=(other);
    }
    return *this;
}

Real Real::Power(float exponent) const {
    return Real(pow(value, exponent));
}

Real Real::Logarithm() const {
    if (value <= 0.0f) {
        return Real(0.0f);
    }
    return Real(log(value));
}