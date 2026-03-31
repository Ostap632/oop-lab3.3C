#include "Number3.3C.h"
#include <sstream>

Number::Number() : value(0.0f) {}

Number::Number(float value) {
    SetValue(value);
}

Number::Number(const Number& other) : Object(other), value(other.value) {}

void Number::SetValue(float value) {
    this->value = value;
}

float Number::GetValue() const {
    return value;
}

Number& Number::operator=(const Number& other) {
    if (this != &other) {
        Object::operator=(other);
        value = other.value;
    }
    return *this;
}

Number::operator string() const {
    stringstream ss;
    ss << value;
    return ss.str();
}

Number& Number::operator++() {
    value += 1.0f;
    return *this;
}

Number Number::operator++(int) {
    Number temp(*this);
    value += 1.0f;
    return temp;
}

Number& Number::operator--() {
    value -= 1.0f;
    return *this;
}

Number Number::operator--(int) {
    Number temp(*this);
    value -= 1.0f;
    return temp;
}

Number operator+(const Number& a, const Number& b) {
    return Number(a.value + b.value);
}

Number operator/(const Number& a, const Number& b) {
    if (b.value == 0.0f) {
        return Number(0.0f);
    }
    return Number(a.value / b.value);
}

ostream& operator<<(ostream& out, const Number& n) {
    out << string(n);
    return out;
}

istream& operator>>(istream& in, Number& n) {
    float val;
    in >> val;
    n.SetValue(val);
    return in;
}