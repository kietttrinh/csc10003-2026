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

// void Line::showInfo() const
// {
//     std::cout << "\tstart point = ";
//     m_start->showInfo();
//     std::cout << "\tend point = ";
//     m_end->showInfo();
//     std::cout << "Length = " << m_length << "\n";
// }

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

Point* Line::getStart() const
{
    return m_start;
}

Point* Line::getEnd() const
{
    return m_end;
}

float Line::getLength() const
{
    return m_length;
}

void Line::setStart(const Point* other)
{
    if (!other || !isLine(other, m_end)) return;
    *m_start = *other;
    m_length = Point::CalcDistance(m_start, m_end);
}

void Line::setEnd(const Point* other)
{
    if (!other || !isLine(m_start, other)) return;
    *m_end = *other;
    m_length = Point::CalcDistance(m_start, m_end);
}

std::string Line::ToString() const
{
    std::stringstream writer;
    writer << "\tstart point = " << *m_start << "\tend point = " << 
    *m_end << "\t-> length = " << m_length << "\n";
    return writer.str();
}

std::istream& operator>>(std::istream& reader, Line& l)
{   
    Point start, end;
    std::cout << "Enter start point:\n";
    reader >> start;
    std::cout << "Enter end point:\n";
    reader >> end;

    if (!reader) return reader;
    if (!Line::isLine(&start, &end))
        return reader;
    
    *l.m_start = start;
    *l.m_end = end;
    l.m_length = Point::CalcDistance(l.m_start, l.m_end);
    return reader;
}

std::ostream& operator<<(std::ostream& writer, const Line& l)
{
    writer << l.ToString();
    return writer;
}

Line* Line::Parse(const std::string& s)
{
    std::vector<std::string> tokens = Tokenizer::Parse(s, "), (");
    Point* start = Point::Parse(tokens[0]);
    Point* end = Point::Parse(tokens[1]);

    return new Line(start, end);
}
