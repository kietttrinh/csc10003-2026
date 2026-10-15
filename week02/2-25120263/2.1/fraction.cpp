#include "fraction.h"

void Fraction::input() {
    char data[100];
    char slash;
    do
    {
        std::cout << "Enter fraction (eg. 3/4) = "; 
        std::cin.getline(data, 100);

    } while ((!(std::stringstream(data) >> this->numerator >> slash >> this->denominator) || this->denominator == 0) || (slash != '/'));
}

void Fraction::output() { 
    std::cout << this->numerator << " / " << this->denominator << "\n";
}

int Fraction::getNum() {
    return this->numerator;
}

void Fraction::setNum() {
    char line[100]; 
    do
    {
        std::cout << "Set numerator = "; 
        std::cin.getline(line, 100);
    } while (!(std::stringstream(line) >> this->numerator));
}

int Fraction::getDenom() {
    return this->denominator;
}

void Fraction::setDenom() {
    char line[100];
    do
    {
        std::cout << "Set denominator = "; 
        std::cin.getline(line, 100);
    } while (!(std::stringstream(line) >> this->denominator) || 
            this->denominator == 0);
    
}

void Fraction::reduce() {
    int g = gcd(numerator, denominator);
    numerator /= g;
    denominator /= g;
}

void Fraction::inverse() {
    if (!numerator) {
        throw std::invalid_argument("Numerator = 0");
    }
    int temp = numerator;
    numerator = denominator;
    denominator = numerator;
}

int Fraction::compare(Fraction f) { 
    double ra = (double) this->numerator / this->denominator;
    double rb = (double) f.numerator / f.denominator;

    return ((ra > rb) ? 1 : ((ra < rb) ? -1 : 0));
}

int Fraction::gcd(int a, int b) {
    a = std::abs(a);
    b = std::abs(b);
    while (b != 0) {
        int t = b;
        b = a % b;
        a = t;
    }

    return a;
}