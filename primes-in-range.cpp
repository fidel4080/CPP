#include <iostream>
#include <cmath>
using namespace std;

bool isPrime(int num)
{

    if (num <= 1)
    {
        return false;
    }

    if (num == 2)
    {
        return true;
    }

    if (num % 2 == 0)
    {
        return false;
    }

    int divisor = 3;
    while (divisor <= sqrt(num))
    {
        if (num % divisor == 0)
        {
            return false;
        }

        divisor += 2;
    }

    return true;
}

int main()
{
    int startNumber;
    int finalNumber;

    cout << "Enter the first number: \n";
    cin >> startNumber;

    cout << "Enter the second number: \n";
    cin >> finalNumber;

    long long length = static_cast<long long>(finalNumber) - startNumber + 1;

    int *primes = new int[length];

    int count = 0;
    for (long long i = startNumber; i <= finalNumber; i++)
    {
        if (isPrime(i))
        {
            primes[count] = i;
            count++;
        }
    }

    cout << "Prime numbers: ";
    for (int i = 0; i < count; i++)
    {
        cout << primes[i] << " ";
    }

    delete[] primes;
    return 0;
}