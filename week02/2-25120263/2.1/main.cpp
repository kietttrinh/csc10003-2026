#include "fraction.h"

int main() {
    Fraction f, f2;
    f.input();
    f2.input();

    f.output();
    f2.output();

    f.setNum();
    f.setDenom();
    std::cout << "Num f = " <<  f.getNum() << " " 
            << "Denom f = " << f.getDenom() << "\n";

    std::cout << f.compare(f2) << "\n";
    
    return 0;
}