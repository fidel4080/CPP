#include <iostream>
#include <cmath>
using namespace std;

int main()
{

    int divisor = 3;
    int number;
    cout << "Enter a number to find if it is prime or not: \n";
    cin >> number;

    if (number == 2)
    {
        cout << number << " is prime";
        return 0;
    }

    else if (number == 1)
    {
        cout << number << " is not prime";
        return 0;
    }

    else if (number % 2 == 0)
    {
        cout << number << " is not prime";
        return 0;
    }

    while (divisor <= sqrt(number))
    {
        if (number % divisor == 0)
        {
            cout << number << " is not prime";
            return 0;
        }

        divisor += 2;
    }

    cout << number << " is prime";

    return 0;
}
