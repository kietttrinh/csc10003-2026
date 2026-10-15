#include "student.h"

int main()
{
    try
    {
        Student s;

        s.input();
        s.output();

        std::cout << s.getName() << "\n" << " " << s.getLit() << " " << s.getMath() << "\n";
        
        std::cout << "GPA = " << s.calculateGPA() << "; Grade = " << s.grade(s.calculateGPA()) << "\n";

        s.setName("Tran Hoang Huu Dong");
        s.setMath(6.7);
        s.setLit(3.6);

        std::cout << "GPA = " << s.calculateGPA() << "; Grade = " << s.grade(s.calculateGPA()) << "\n";

        s.output();
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    
    return 0;
}