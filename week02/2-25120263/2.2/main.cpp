#include "monomial.h"

int main() {
    try
    {
        Monomial a, b, c;

        a.input(); b.input();
        a.output();

        std::cout << a.getCoef() << " " << a.getExpo() << "\n";

        a.setCoef(3.6); a.setExpo(6);

        std::cout << "eval = " << a.evaluate(6.7) << "\n";
        c = a.derive();
        b = a.derive().derive();

        c.output(); b.output();

        b = a.mul(b);
        b.output();
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    
    return 0;
}