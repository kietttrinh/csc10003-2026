#ifndef SAVINGACCOUNT_H
#define SAVINGACCOUNT_H

#include "Account.h"

class SavingAccount : public Account
{
private:
    int m_period; // month
    float m_rate; // by year
    int m_duration;

public:
    SavingAccount(int period, float rate) : m_period(period), m_rate(rate), m_duration(0) {} 

    float getInterest()
    {
        if (m_duration < m_period) return 0;
        return Account::getBalance() * (m_rate / 100.f) * (m_duration * 1.0 / 12.f);
    }

    // always add `interest` before transactions
    void deposit(float money)
    {
        Account::deposit(getInterest());
        Account::deposit(money);
        m_duration = 0;
    }

    bool withdraw(float money) 
    {
        Account::deposit(getInterest());
        m_duration = 0;
        return Account::withdraw(money);
    }

    void incDuration()
    {
        m_duration++;
    }
};

#endif //SAVINGACCOUNT_H
