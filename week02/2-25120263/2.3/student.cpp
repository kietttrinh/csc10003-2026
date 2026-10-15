#include "student.h"

void Student::input()
{
    char buffer[256];
    char name_buffer[256];

    float literature, mathematics;

    do
    {
        std::cout << "Enter name = ";
        fgets(buffer, 256, stdin);
    } while (sscanf(buffer, "%255[a-zA-Z ]", name_buffer) < 1);

    do
    {
        std::cout << "Enter literature point = ";
        fgets(buffer, 256, stdin);
    } while (sscanf(buffer, "%f", &literature) < 1 || literature < 0 || literature > 10);
    
    do
    {
        std::cout << "Enter mathematics point = ";
        fgets(buffer, 256, stdin);
    } while (sscanf(buffer, "%f", &mathematics) < 1 || mathematics < 0 || mathematics > 10);
    
    strncpy(this->name, name_buffer, 256);
    this->name[255] = '\0';
    this->lit = literature;
    this->math = mathematics;
}


void Student::output()
{
    std::cout << "Name = " << name << '\n' <<
                "Literature = " << lit << '\n' <<
                "Math = " << math << '\n';
}

const char* Student::getName() 
{
    return name;
}

void Student::setName(const char* new_name) 
{
    memcpy(name, new_name, 256);
    name[255] = '\0';
}

double Student::getLit() 
{
    return lit;
}

void Student::setLit(double x)
{
    lit = x;
}

double Student::getMath() 
{
    return math;
}

void Student::setMath(double x)
{
    math = x;
}

double Student::calculateGPA()
{
    return ((this->math + this->lit) / 2);
}

char Student::grade(double gpa) 
{
    if (gpa >= 9.0) return 'A';
    else if (gpa >= 7) return 'B';
    else if (gpa >= 5) return 'C';
    else 
        return 'D';
}