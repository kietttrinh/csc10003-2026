#include "method.h"

std::vector<int> sieve()
{
    static int maxN = 1e6 + 5;
    std::vector<int> isPrime(maxN);
    for (int i = 0; i < maxN; ++i)
        isPrime[i] = 1;

    isPrime[0] = isPrime[1] = 0;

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

void filterPrime(const char *inputFile, const char* outputFile)
{
    std::ifstream input(inputFile);
    if (!input) 
    {
        throw std::invalid_argument("File not found!");
    }

    int num;
    std::vector<int> numbers;
    while(input >> num)
    {
        numbers.push_back(num);
    }
    input.close();

    std::vector<int> list, isPrime = sieve();
    std::copy_if(numbers.begin(), numbers.end(), std::back_inserter(list), [&isPrime](int n) mutable {
        return !isPrime[n];
    });

    std::ofstream output(outputFile);
    if (!output)
    {
        throw std::invalid_argument("Find not found!");
    }

    for (int& x : list)
        output << x << "\n";

    output.close();
}