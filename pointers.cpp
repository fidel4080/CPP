#include <iostream>
using namespace std;
int main()
{
    int x = 25;
    int *ptr = &x;

    cout << "Value of x: " << x << endl;
    cout << "Address of x: " << &x << endl;
    cout << "Value of ptr: " << ptr << endl;
    cout << "Dereferenced ptr: " << *ptr << endl;
    cout << "Address of ptr: " << &ptr << endl;
}