#include "monomial.h"

void Monomial::input() {
    char line[100];
    do
    {
        std::cout << "Enter a & n (ax^n) = ";
        std::cin.getline(line, 100);
    } while (!(std::stringstream(line) >> this->coef >> this->expo) || !coef || expo < 0);
}

void Monomial::output() {
    std::cout << this->coef << "*x^" << this->expo << "\n";
}

int Monomial::getCoef() {
    return coef;
}

void Monomial::setCoef(double x) {
    coef = x;
}

int Monomial::getExpo() {
    return expo;
}

void Monomial::setExpo(int n) {
    expo = n;
}

double Monomial::evaluate(double x) {
    return (double)coef * Monomial::pow(x, expo);
}
    
Monomial Monomial::derive() {
    Monomial r;
    if (!expo) {
        r.setCoef(0);
        r.setExpo(0);
    }
    else {
        r.setCoef((coef * expo));
        r.setExpo(expo - 1);
    }
    return r;
}

Monomial Monomial::mul(const Monomial &a) {
    Monomial r;
    r.setCoef((coef * a.coef));
    r.setExpo((expo + a.expo));
    return r;  
}   

long double Monomial::pow(double x, int n) // x^n
{
    long double ans = 1.0L;
    long double base = x;
    while (n > 0) {
        if (n % 2) {
            ans *= base;
        }
        base *= base;
        n /= 2;
    }
    return ans;
}