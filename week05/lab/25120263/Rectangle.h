#ifndef RECTANGLE_H
#define RECTANGLE_H

#include "Point.h"
#include <iostream>

class Rectangle {
public:
    static int InstanceCount;
    static bool isValid(const Point*, const Point*);

private:
    Point* m_topLeft;
    Point* m_bottomRight;

public:
    void showInfo() const;
    Rectangle& operator=(const Rectangle&); // operator=

public:
    Rectangle();
    Rectangle(const Point*, const Point*);
    Rectangle(const Rectangle& other); // copy constructor
    ~Rectangle(); // destructor
};

#endif