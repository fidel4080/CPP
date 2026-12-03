#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int number;

    cout << "Enter a number to find if it is prime or not: \n";
    cin >> number;

    bool isPrime = number >= 2;

    if (number % 2 == 0 && number != 2)
        isPrime = false;

    for (int divisor = 3;
         isPrime && divisor <= sqrt(number);
         divisor += 2)
    {
        if (number % divisor == 0)
            isPrime = false;
    }

    if (isPrime)
        cout << number << " is prime";
    else
        cout << number << " is not prime";

    return 0;
}
