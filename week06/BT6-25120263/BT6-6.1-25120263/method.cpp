#include "method.h"

std::vector<int> createVector(int n)
{
    std::vector<int> list(n);
    std::generate(list.begin(), list.end(), [i = 0]() mutable {
        int val = (i % 2 == 0) ? (i + 1) / 2 : std::rand();
        ++i;
        return val;
    });

    return list;
}

std::vector<int> eratosthenes()
{   
    static const int maxN = 1e6 + 5;
    std::vector<int> isPrime(maxN);
    for (int i = 0; i < maxN; ++i)
        isPrime[i] = 1;

    isPrime[0] = 0; 
    isPrime[1] = 0;

    for (int i = 2; i * i < maxN; ++i)
    {
        if (isPrime[i])
        {
            for (int j = i * i; j < maxN; j += i)
                isPrime[j] = 0;
        }
    }
    return isPrime;
}

std::vector<int> createPrimeList(int n)
{
    std::vector<int> isPrime = eratosthenes();
    std::vector<int> list(n); 

    std::generate(list.begin(), list.end(), [&isPrime, i = 1]() mutable {
        while (!isPrime[++i]);
        return i;
    });

    return list;
}