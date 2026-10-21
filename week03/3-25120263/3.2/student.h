#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <cstring>

class Student {
private:
    char* m_name;
    double m_math, m_lit;

public:
    Student(const char* name, double math, double lit);
    Student(const char* name);
    Student(const Student &s);
    ~Student();
};


#endif //STUDENT_H
