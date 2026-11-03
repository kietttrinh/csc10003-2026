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


void Rectangle::showInfo() const
{
    std::cout << "\ttopLeft point = ";
    m_topLeft->showInfo();
    std::cout << "\tbottomRight point = ";
    m_bottomRight->showInfo();
    std::cout << "\n";
}

Rectangle& Rectangle::operator=(const Rectangle& other)
{
    if (this != &other)
    {
        *m_topLeft = *other.m_topLeft;
        *m_bottomRight = *other.m_bottomRight;
    }
    return *this;
}