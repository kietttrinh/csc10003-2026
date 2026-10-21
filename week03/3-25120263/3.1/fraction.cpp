#include "fraction.h"

Fraction::Fraction() : m_num(0), m_den(1) {}
Fraction::Fraction(int num, int den) : m_num(num), m_den(den) {}
Fraction::Fraction(int value) : m_num(value), m_den(1) {}
Fraction::Fraction(const Fraction &p) : m_num(p.m_num), m_den(p.m_den) {}
