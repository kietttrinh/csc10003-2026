#ifndef MONOMIAL_H
#define MONOMIAL_H

#include <iostream>
#include <stdexcept>
#include <exception>
#include <sstream>
#include <cmath>

class Monomial {
private:
    double m_coef;
    int m_expo;

public:
    friend std::istream& operator>>(std::istream &is, Monomial &m);
    friend std::ostream& operator<<(std::ostream &os, const Monomial &m);

public:
    Monomial operator+(const Monomial &other);
    Monomial operator*(const Monomial &other);

    bool operator>(const Monomial &other) const;
    bool operator<(const Monomial &other) const;
    bool operator==(const Monomial &other) const;
    bool operator>=(const Monomial &other) const;
    bool operator<=(const Monomial &other) const;
    bool operator!=(const Monomial &other) const;

    Monomial& operator=(const Monomial &other);
    Monomial& operator+=(const Monomial &other);
    Monomial& operator*=(const Monomial &other);
    
    Monomial& operator++(); // prefix
    Monomial operator++(int); 
    Monomial& operator--();
    Monomial operator--(int);
    Monomial& operator!();

public:
    Monomial();
    Monomial(double, int);
};

#endif //MONOMIAL_H
