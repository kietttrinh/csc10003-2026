#ifndef RECTANGLE_H
#define RECTANGLE_H

#include "Point.h"
#include <iostream>
#include <algorithm>
#include <string>
#include <sstream>
#include <cmath>
#include "Tokenizer.h"

class Rectangle {
public:
    static int InstanceCount;
    static bool isValid(const Point*, const Point*);
    static Rectangle* Parse(const std::string& s);

private:
    Point* m_topLeft;
    Point* m_bottomRight;

public:
    // void showInfo() const;
    Point* getTopLeft() const;
    Point* getBottomRight() const;
    void setTopLeft(const Point*);
    void setBottomRight(const Point*);
    Rectangle& operator=(const Rectangle&); // operator=
    float width() const;
    float height() const;
    float area() const;
    float perimeter() const;
    
public:
    std::string ToString() const;
    friend std::istream& operator>>(std::istream& reader, Rectangle& r);
    friend std::ostream& operator<<(std::ostream& writer, const Rectangle& r);

public:
    Rectangle();
    Rectangle(const Point*, const Point*);
    Rectangle(const Rectangle& other); // copy constructor
    ~Rectangle(); // destructor
};

#endif