#include "student.h"

Student::Student(const char* name, double math, double lit)
{
    if (!name) 
    {
        this->m_name = new char[1];
        this->m_name[0] = '\0';
    }

    this->m_name = new char[std::strlen(name) + 1];
    std::strcpy(this->m_name, name);

    this->m_math = (math < 0 || math > 10) ? 0 : math;
    this->m_lit = (lit < 0 || lit > 10) ? 0 : lit;
}


Student::Student(const char* name) : m_math(0), m_lit(0) {
    if (!name)
    {
        this->m_name = new char[1];
        this->m_name[0] = '\0';
    }

    this->m_name = new char[std::strlen(name) + 1];
    std::strcpy(this->m_name, name);
}

Student::Student(const Student &s) : m_math(s.m_math), m_lit(s.m_lit) {
    if (!s.m_name) 
    {
        return;
    }

    this->m_name = new char[std::strlen(s.m_name) + 1];
    std::strcpy(this->m_name, s.m_name);
}

Student::~Student() 
{
    delete[] m_name;
}