#ifndef ACCOUNT_H
#define ACCOUNT_H

#include <algorithm>
#include <iostream>

class Account
{
private:
    float m_balance;

public:
    float getBalance() { return m_balance; }
    void deposit(float money ) { m_balance += money; }
    bool withdraw(float money)
    {
        if (money > m_balance)
            return false;
        
        m_balance -= money;
        return true;
    }


// public:
//     Account& operator=(Account acc)
//     {
//         std::swap(m_balance, acc.m_balance);
//         return *this;
//     }

// public:
//     Account(/* args */) : m_balance(0) {}
//     Account(const Account& acc) : Account() 
//     {
//         if (!acc.m_balance) 
//             return;
//         m_balance = acc.m_balance;
//     }
//     ~Account();
};

#endif //ACCOUNT_H
