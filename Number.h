#pragma once
#include "Object.h"
#include <iostream>
#include <string>

class Number : public Object {
protected:
    double value;
public:
    Number();
    Number(double v);
    Number(const Number& other);

    double GetValue() const { return value; }
    void SetValue(double v) { value = v; }

    Number& operator = (const Number& other);
    operator std::string() const;

    // Арифметика
    Number operator - (const Number& other) const;
    Number operator * (const Number& other) const;

    Number& operator ++();
    Number operator ++(int);
    Number& operator --();
    Number operator --(int);

    bool operator == (const Number& other) const;
    bool operator != (const Number& other) const;
    bool operator <  (const Number& other) const;
    bool operator >  (const Number& other) const;
    bool operator <= (const Number& other) const;
    bool operator >= (const Number& other) const;

    friend std::ostream& operator << (std::ostream& out, const Number& obj);
    friend std::istream& operator >> (std::istream& in, Number& obj);
};