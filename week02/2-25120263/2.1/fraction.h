#ifndef FRACTION_H
#define FRACTION_H

#include <iostream>
#include <sstream>
#include <exception>
#include "fraction.h"

class Fraction {
private:
    int numerator;
    int denominator;
    int gcd(int a, int b);
    
public:
    void input();
    void output();
    // 
    int getNum();
    void setNum();
    //
    int getDenom();
    void setDenom();
    //
    void reduce();
    void inverse();
    int compare(Fraction f);
};

#endif //FRACTION_H
