#include <iostream>
using namespace std;

int main()
{
    int matrix[] = {10, 20, 30, 40, 50};
    int scalar = 5;
    int product;

    //
    for (int i = 0; i < 5; i++)
    {
        product = matrix[i] * scalar;
        matrix[i] = product;
    }

    cout << "{";
    for (int i = 0; i < 5; i++)
    {
        cout << matrix[i] << " ";
    }
    cout << "}";

    return 0;
}