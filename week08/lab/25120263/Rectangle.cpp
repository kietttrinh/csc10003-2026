#include "Rectangle.h"

bool Rectangle::isValid(const Point* topLeft, const Point* bottomRight)
{
    if (!topLeft || !bottomRight) return false;
    if (topLeft->X() == bottomRight->X() || topLeft->Y() == bottomRight->Y()) return false;
    return true;
}

Rectangle::Rectangle() : m_topLeft(nullptr), m_bottomRight(nullptr) {
    m_topLeft = new Point();
    m_bottomRight = new Point();

    Rectangle::InstanceCount++;
}

Rectangle::Rectangle(const Point* topLeft, const Point* bottomRight) : Rectangle()
{
    if (!isValid(topLeft, bottomRight))
        return;

    *m_topLeft = *topLeft;
    *m_bottomRight = *bottomRight;
}

Rectangle::Rectangle(const Rectangle& other) : Rectangle() 
{
    if (!isValid(other.m_topLeft, other.m_bottomRight))
        return;

    *m_topLeft = *other.m_topLeft;
    *m_bottomRight = *other.m_bottomRight;
}

Rectangle::~Rectangle() 
{
    if (m_topLeft)
    {
        delete m_topLeft;
        m_topLeft = nullptr;
    }
    if (m_bottomRight)
    {
        delete m_bottomRight;
        m_bottomRight = nullptr;
    }

    Rectangle::InstanceCount--;
}


// void Rectangle::showInfo() const
// {
//     std::cout << "\ttopLeft point = ";
//     m_topLeft->showInfo();
//     std::cout << "\tbottomRight point = ";
//     m_bottomRight->showInfo();
//     std::cout << "\n";
// }

Rectangle& Rectangle::operator=(const Rectangle& other)
{
    if (this != &other)
    {
        *m_topLeft = *other.m_topLeft;
        *m_bottomRight = *other.m_bottomRight;
    }
    return *this;
}

Point* Rectangle::getTopLeft() const
{
    return m_topLeft;
}
Point* Rectangle::getBottomRight() const
{
    return m_bottomRight;
}   

void Rectangle::setTopLeft(const Point* other)
{
    if (!other || !isValid(other, m_bottomRight)) return;
    *m_topLeft = *other;
}

void Rectangle::setBottomRight(const Point* other) 
{
    if (!other || !isValid(m_topLeft, other)) return;
    *m_bottomRight = *other;
}


std::string Rectangle::ToString() const
{
    std::stringstream writer;
    writer << "\ttopLeft point = " << *m_topLeft << "\tbottomRight point = " << *m_bottomRight << "\tperimeter = " << perimeter() << "\n\tarea = " << area();
    return writer.str();
}

std::istream& operator>>(std::istream& reader, Rectangle& r)
{
    Point topLeft, bottomRight;
    std::cout << "Enter topLeft:\n";
    reader >> topLeft;
    std::cout << "Enter bottomRight:\n";
    reader >> bottomRight;  

    if (!reader) return reader;
    if (!Rectangle::isValid(&topLeft, &bottomRight))
        return reader;
    
    *r.m_topLeft = topLeft;
    *r.m_bottomRight = bottomRight;
    return reader;
}

std::ostream& operator<<(std::ostream& writer, const Rectangle& r)
{
    writer << r.ToString();
    return writer;
}

float Rectangle::width() const
{
    return std::fabs(m_topLeft->X() - m_bottomRight->X());
}

float Rectangle::height() const
{
    return std::fabs(m_topLeft->Y() - m_bottomRight->Y());
}

float Rectangle::area() const 
{
    return width() * height();
}

float Rectangle::perimeter() const
{
    return 2 * (width() + height());
}