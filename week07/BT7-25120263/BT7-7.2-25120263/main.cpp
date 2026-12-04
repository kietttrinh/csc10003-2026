#include "SavingAccount.h"

int main()
{
    SavingAccount person(1, 99.2);

    person.deposit(1000000);
    person.incDuration();
    person.incDuration();

    std::cout << "Increase = " << person.getInterest() << "\n";
    
    person.withdraw(1000000);
    std::cout << "Balance = " << person.getBalance() << "\n";
    return 0; 
}