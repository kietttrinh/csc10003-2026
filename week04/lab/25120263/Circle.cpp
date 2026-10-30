#include "Circle.h"

Circle::Circle() : m_center(new Point()), m_radius(0) {}

Circle::~Circle()
{
    delete m_center;
}

Point* Circle::Center() {
    return m_center;
}

float Circle::Radius() {
    return m_radius;
}

void Circle::SetCenter(Point* value)
{
    if (value && value != m_center) 
    {
        delete m_center;
        m_center = value;        
    }
}

void Circle::SetRadius(float value)  
{
    if (value <= 0)
        throw std::invalid_argument("\nRadius is not valid!");
    m_radius = value;
}

float Circle::Diameter() 
{
    return 2 * m_radius;
}

float Circle::Perimeter()
{
    return PI * 2 * m_radius;
}

float Circle::Area() 
{
    return PI * m_radius * m_radius;
}