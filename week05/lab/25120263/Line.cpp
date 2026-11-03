#include "Line.h"

bool Line::isLine(const Point* start, const Point* end)
{
    if (!start || !end) return false;
    if (start->X() == end->X() && start->Y() == end->Y()) return false;
    return true;
}

Line::Line() : m_start(new Point()), m_end(new Point()), m_length(0) 
{   
    Line::InstanceCount++;
}

Line::Line(const Point* start, const Point* end) : Line()
{
    if (!isLine(start, end))
        return;

    *m_start = *start;
    *m_end = *end;
    m_length = Point::CalcDistance(start, end);
}

Line::Line(const Line& other)
{
    m_start = new Point(other.m_start->X(), other.m_start->Y());
    m_end = new Point(other.m_end->X(), other.m_end->Y());
    m_length = Point::CalcDistance(m_start, m_end);
    
    Line::InstanceCount++;
}

Line::~Line() 
{
    if (m_start)
    {
        delete m_start;
        m_start = nullptr;
    }
    if (m_end)
    {
        delete m_end;
        m_end = nullptr;
    }
    
    Line::InstanceCount--;
}

void Line::showInfo() const
{
    std::cout << "\tstart point = ";
    m_start->showInfo();
    std::cout << "\tend point = ";
    m_end->showInfo();
    std::cout << "Length = " << m_length << "\n";
}

Line& Line::operator=(const Line& other)
{
    if (this != &other)
    {
        *m_start = *other.m_start;
        *m_end = *other.m_end;
        m_length = other.m_length;
    }

    return *this;
}