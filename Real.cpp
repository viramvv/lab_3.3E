#include "Real.h"
#include <cmath>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

double Real::Root(int n) const {
    if (n == 0) return 0; // Захист від ділення на нуль у степені
    return pow(value, 1.0 / n);
}

double Real::PowerOfPi() const {
    return pow(M_PI, value);
}