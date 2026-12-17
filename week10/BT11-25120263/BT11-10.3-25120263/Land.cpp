#include "Land.h"

using namespace std;

Land::Land() : m_pricePerSqm(0), m_shape(nullptr) {}

Land::~Land() {
    delete m_shape;
}

bool Land::input() {
    std::cout << "\t+ Code, price per sqm: ";
    std::cin >> m_code >> m_pricePerSqm;

    char kind;
    while (!m_shape && std::cin) { 
        std::cout << "\t+ Shape (R = rectangle, T = trapezoid): ";
        std::cin >> kind;
        m_shape = ShapeFactory::create(kind);
        if (!m_shape && cin) cout << "\t[!] Invalid shape, try again.\n";
    }

    if (!m_shape) return false;
    return m_shape->input();
}

double Land::calcArea() const {
    return m_shape ? m_shape->calcArea() : 0;
}

double Land::calcPrice() const {
    if (!m_shape) return 0;
    return calcArea() * m_pricePerSqm * (1 - m_shape->discountRate());
}