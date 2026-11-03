#ifndef LINE_H
#define LINE_H

#include "Point.h"
#include <algorithm>
#include <iostream>

class Line
{
public:
    static int InstanceCount;
    static bool isLine(const Point*, const Point*);

private:
    Point* m_start;
    Point* m_end;
    float m_length;
    
public:
    void showInfo() const;
    Line& operator=(const Line&); // operator=

public:
    Line(/* args */);
    Line(const Point*, const Point*);
    Line(const Line&); // copy constructor
    ~Line(); // destructor
};

#endif //LINE_H
