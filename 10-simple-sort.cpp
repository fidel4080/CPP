#include <iostream>
#include <cstdlib>
#define MAX 100
using namespace std;

int main()
{

    int n;
    int arr[MAX];

    cout << "Enter a number N: \n";
    cin >> n;

    // inputing values in an array
    for (int i = 0; i < n; i++)
    {
        arr[i] = rand();
    }

    // outputing values in an array
    cout << "unsorted array: ";

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    cout << "\n";

    // sorting an array
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (arr[j] < arr[i])
            {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    // display sorted array
    cout << "sorted array: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    cout << "\n";
    return 0;
}