#ifndef METHOD_H
#define METHOD_H

#include <iostream>
#include <string>
#include <iterator>
#include <algorithm>
#include <cctype>
#include <unordered_map>

class Student {
private:
    std::string m_name;
    double m_gpa;

public:
    Student(const std::string& name, double gpa) : m_name(name), m_gpa(gpa) {};
    double getGPA() const { return m_gpa; };
};

std::vector<std::pair<double, int>> countGPAGroup(const std::vector<Student>& students)
{
    std::unordered_map<double, int> gpaCount;

    for (auto &student : students)
    {
        gpaCount[std::round(student.getGPA())]++;
    }

    std::vector<std::pair<double, int>> count(gpaCount.begin(), gpaCount.end());
    
    std::sort(count.begin(), count.end(), [](std::pair<double, int>& a, std::pair<double, int>& b) {
        return a.second > b.second;
    });

    return count;
}

#endif //METHOD_H
