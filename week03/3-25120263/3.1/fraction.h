#ifndef FRACTION_H
#define FRACTION_H

#include <iostream>

class Fraction {
private: 
    int m_num, m_den;

public:
    Fraction();
    Fraction(int num, int den);
    Fraction(int value);
    Fraction(const Fraction &p);
};

#endif //FRACTION_H
