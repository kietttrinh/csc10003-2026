#include "Point.h"

Point::Point() : m_x(0), m_y(0) {
    Point::InstanceCount++;
}

Point::Point(const float x, const float y) : m_x(x), m_y(y) {
    Point::InstanceCount++;
}

Point::Point(const Point& p) : Point(p.m_x, p.m_y) {}

Point::~Point() {
    Point::InstanceCount--;
}

float Point::CalcDistanceTo(const Point* other) const
{
    float dx = m_x - other->m_x;
    float dy = m_y - other->m_y;

    return std::sqrt(dx * dx + dy * dy);
}

float Point::CalcDistance(const Point* a, const Point* b)
{
    return a->CalcDistanceTo(b);
}


// void Point::showInfo() const 
// {
//     std::cout << "(" << m_x << ", " << m_y << ")\n";
// }

Point& Point::operator=(Point other) // pass-by-value
{
    std::swap(m_x, other.m_x);
    std::swap(m_y, other.m_y);
    return *this;
}

std::string Point::ToString() const
{
    std::stringstream writer;
    writer << "(" << m_x << ", " << m_y << ")\n";
    return writer.str();
}

std::istream& operator>>(std::istream& reader, Point& p)
{
    float x, y;
    std::cout << "Enter x = ";
    if (!(reader >> x)) return reader;
    std::cout << "Enter y = ";
    if (!(reader >> y)) return reader;

    p.m_x = x;
    p.m_y = y;
    return reader;
}

std::ostream& operator<<(std::ostream& writer, const Point& p)
{
    writer << p.ToString();
    return writer;
}


Point* Point::Parse(const std::string& s)
{
    std::string t;
    for (char c : s) if (c != '(' && c != ')') t += c;

    std::vector<std::string> tokens = Tokenizer::Parse(t, ", ");
    return new Point(stoi(tokens[0]), std::stoi(tokens[1]));
}
