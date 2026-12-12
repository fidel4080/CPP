#include <iostream>
using namespace std;

int main()
{
    int n;
    int sum = 0;

    cout << "Enter the size of the array: \n";
    cin >> n;

    if (n < 1)
    {
        cout << "Invalid Array size";
        return 1;
    }

    int *arr = new int[n];

    // entering the values
    for (int i = 0; i < n; i++)
    {
        cout << "Enter element " << i + 1 << ": ";
        cin >> arr[i];

        sum += arr[i];
    }

    cout << "sum is: " << sum;

    delete[] arr;

    return 0;
}