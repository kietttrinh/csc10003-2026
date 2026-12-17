#ifndef SHAPE_H
#define SHAPE_H

class Shape
{
public:
    virtual ~Shape() {}
    virtual bool input() = 0;
    virtual double calcArea() const = 0;
    virtual double discountRate() const { return 0.0; }
};

#endif //SHAPE_H
