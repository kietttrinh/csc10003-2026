#ifndef MONOMIAL_H
#define MONOMIAL_H

#include <iostream>
#include <sstream>

class Monomial {
private:
    // ax^n
    double coef;
    int expo;
    long double pow(double x, int n);

public:
    void input(); 
    void output();
    //
    int getCoef();
    void setCoef(double x);
    // 
    int getExpo();
    void setExpo(int n);
    //
    double evaluate(double x);
    Monomial derive();
    Monomial mul(const Monomial &a);
};

#endif //MONOMIAL_H
