#include <iostream>
using namespace std;

int main()
{
    int *arr = new int[3];
    arr[0] = 10;
    arr[1] = 20;
    arr[2] = 30;

    int *temp = new int[5];

    for (int i = 0; i < 3; i++)
    {
        temp[i] = arr[i];
    }

    delete[] arr;

    arr = temp;
    temp = nullptr;

    arr[3] = 40;
    arr[4] = 50;

    for (int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }

    delete[] arr;
    arr = nullptr;

    return 0;
}