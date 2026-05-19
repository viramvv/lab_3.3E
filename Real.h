#pragma once
#include "Number.h"

class Real : public Number {
public:
    Real() : Number() {}
    Real(double v) : Number(v) {}
    Real(const Real& other) : Number(other) {}

    // Специфічні методи
    double Root(int n) const;      // Корінь n-го степеня
    double PowerOfPi() const;       // Число Пі в степені value
};