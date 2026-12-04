#ifndef LINE_H
#define LINE_H

#include "Point.h"
#include <algorithm>
#include <iostream>
#include <string>
#include <sstream>
#include "Tokenizer.h"

class Line
{
public:
    static int InstanceCount;
    static bool isLine(const Point*, const Point*);
    static Line* Parse(const std::string& s);

private:
    Point* m_start;
    Point* m_end;
    float m_length;
    
public:
    // void showInfo() const;
    Point* getStart()  const;
    Point* getEnd() const;
    float getLength() const;
    void setStart(const Point*);
    void setEnd(const Point*);
    Line& operator=(const Line&); // operator=
    
public:
    std::string ToString() const;
    friend std::istream& operator>>(std::istream& reader, Line& l);
    friend std::ostream& operator<<(std::ostream& writer, const Line& l);


public:
    Line(/* args */);
    Line(const Point*, const Point*);
    Line(const Line&); // copy constructor
    ~Line(); // destructor
};

#endif //LINE_H
