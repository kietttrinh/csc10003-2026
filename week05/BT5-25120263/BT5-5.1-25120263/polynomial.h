#ifndef POLYNOMIAL_H
#define POLYNOMIAL_H

#include <iostream>
#include <stdexcept>
#include <exception>
#include <algorithm>

class Polynomial {
private:
    double* m_coef;
    int m_degree;

public:
    friend std::istream& operator>>(std::istream& is, Polynomial& p);
    friend std::ostream& operator<<(std::ostream& os, const Polynomial& p);

public:
    Polynomial operator+(const Polynomial&) const;
    Polynomial operator-(const Polynomial&) const;
    Polynomial operator*(const Polynomial&) const;
    
    Polynomial& operator=(Polynomial);

    bool operator>(const Polynomial& other) const;
    bool operator<(const Polynomial& other) const;
    bool operator==(const Polynomial& other) const;
    bool operator>=(const Polynomial& other) const;
    bool operator<=(const Polynomial& other) const;
    bool operator!=(const Polynomial& other) const;

    Polynomial& operator!(); // derivative
    Polynomial& operator~(); // anti-derivative

public:
    const int getDegree() const;
    void setDegree(const int);
    const double getCoef(int) const;
    void setCoef(int, double);

public:
    Polynomial();
    Polynomial(double* coef, int degree);
    Polynomial(const Polynomial&);
    ~Polynomial();
};

#endif //POLYNOMIAL_H
