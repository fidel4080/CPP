#include <iostream>
using namespace std;

int main()
{
    int arr[] = {10, 20, 30, 40, 50};

    cout << arr[2] << "\n";

    cout << *(arr + 2) << endl;

    //===================================================

    int arr2[] = {3, 4, 6, 2, 9};

    int *ptr = arr2;

    for (int i = 0; i < 5; i++)
    {
        cout << *ptr << " " << " ";
        ptr++;
    }

    cout << "\n";

    //=====================================================
    // find largest array element using pointers
    int largest;
    int *ptr2 = arr2;

    largest = *ptr2;
    for (int i = 0; i < 5; i++)
    {
        if (*(ptr2 + i) > largest)
        {
            largest = *(ptr2 + i);
        }
        ptr++;
    }

    cout << "largest element is: " << largest;
}