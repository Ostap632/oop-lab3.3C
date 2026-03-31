#pragma once
#include "Object3.3C.h"
#include <iostream>
#include <string>

using namespace std;

class Number : public Object {
protected:
    float value;
public:
    Number();
    Number(float value);
    Number(const Number& other);

    void SetValue(float value);
    float GetValue() const;

    Number& operator=(const Number& other);
    operator string() const;

    Number& operator++();
    Number operator++(int);
    Number& operator--();
    Number operator--(int);

    friend Number operator+(const Number& a, const Number& b);
    friend Number operator/(const Number& a, const Number& b);
    friend ostream& operator<<(ostream& out, const Number& n);
    friend istream& operator>>(istream& in, Number& n);
};