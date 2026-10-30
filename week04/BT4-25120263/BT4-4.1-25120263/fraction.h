#ifndef FRACTION_H
#define FRACTION_H

#include <exception>
#include <iostream>
#include <stdexcept>
#include <cmath>
#include <sstream>

class Fraction {
private:
    static float m_eps;

private:
  int m_num, m_den;

public:
  friend std::ostream &operator<<(std::ostream &os, const Fraction &p);
  friend std::istream &operator>>(std::istream &is, Fraction &p); 

public:
  Fraction operator+(const Fraction &other);
  Fraction operator*(const Fraction &other);

  bool operator>(const Fraction &other) const;
  bool operator<(const Fraction &other) const;
  bool operator==(const Fraction &other) const;
  bool operator>=(const Fraction &other) const;
  bool operator<=(const Fraction &other) const;
  bool operator!=(const Fraction &other) const;

  Fraction& operator=(const Fraction &other);
  Fraction& operator++();   // prefix
  Fraction operator++(int); 
  Fraction& operator--();   // prefix
  Fraction operator--(int); 

  operator float() const;
  operator int() const;

public:
  Fraction();
  Fraction(int, int);
  Fraction(int);
};

#endif // FRACTION_H
