#ifndef ADHOC_H
#define ADHOC_H

#include "Point.h"
#include "Tokenizer.h"

class Triangle 
{
public:
    Triangle* Parse(const std::string& s)
    {
        std::vector<std::string> tokens = Tokenizer::Parse(s, "), (");
        Point *a = Point::Parse()
    }

private:
    Point* m_A, *m_B, *m_C;

public:
    Triangle() : m_A(nullptr), m_B(nullptr), m_C(nullptr) {}
    Triangle(Point* A, Point* B, Point* C)
    {
        if (!A || !B || !C) return;
        std::copy(A, A, m_A);
        std::copy(B, B, m_B);
        std::copy(B, B, m_B);
    }
    ~Triangle() 
    {
        if (m_A) delete m_A;
        if (m_B) delete m_B;
        if (m_C) delete m_C;

        m_A = nullptr;
        m_B = nullptr;
        m_C = nullptr;
    }
};  

class Fraction 
{

};

class Student 
{

};

class Time
{

};

class Date
{

};

#endif //ADHOC_H
