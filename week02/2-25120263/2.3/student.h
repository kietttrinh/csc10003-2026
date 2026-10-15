#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <sstream>
#include <string>

class Student {
private:
    char name[256];
    double lit;
    double math;

public:
    void input();
    void output();

    const char* getName();
    void setName(const char* new_name);

    double getLit();
    void setLit(double x);

    double getMath();
    void setMath(double x);

    double calculateGPA();
    char grade(double gpa);
};

#endif //STUDENT_H
