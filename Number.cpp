#include "Number.h"
#include <sstream>


Number::Number() : Object(), value(0.0) {}

Number::Number(double v) : Object(), value(v) {}

Number::Number(const Number& other) : Object(other), value(other.value) {}


Number& Number::operator=(const Number& other) {
    if (this != &other) {
        value = other.value;
    }
    return *this;
}

Number::operator std::string() const {
    std::stringstream ss;
    ss << value;
    return ss.str();
}


Number Number::operator-(const Number& other) const {
    return Number(this->value - other.value);
}

Number Number::operator*(const Number& other) const {
    return Number(this->value * other.value);
}


Number& Number::operator++() {
    value++;
    return *this;
}

Number Number::operator++(int) {
    Number temp(*this);
    value++;
    return temp;
}

Number& Number::operator--() {
    value--;
    return *this;
}

Number Number::operator--(int) {
    Number temp(*this);
    value--;
    return temp;
}


bool Number::operator==(const Number& other) const {
    return this->value == other.value;
}

bool Number::operator!=(const Number& other) const {
    return !(*this == other);
}

bool Number::operator<(const Number& other) const {
    return this->value < other.value;
}

bool Number::operator>(const Number& other) const {
    return this->value > other.value;
}

bool Number::operator<=(const Number& other) const {
    return !(*this > other);
}

bool Number::operator>=(const Number& other) const {
    return !(*this < other);
}


std::ostream& operator<<(std::ostream& out, const Number& obj) {
    out << (std::string)obj;
    return out;
}

std::istream& operator>>(std::istream& in, Number& obj) {
    in >> obj.value;
    return in;
}