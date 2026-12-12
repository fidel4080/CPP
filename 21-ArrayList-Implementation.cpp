#include <iostream>
#include <stdexcept>
using namespace std;

class ArrayList
{

private:
    int arr[10];
    int size = 0;
    int capacity = 10;

public:
    // Add an element at the end
    bool append(int value)
    {
        if (isFull())
        {
            return false;
        }

        arr[size++] = value;

        return true;
    }

    // Insert at a specified position
    bool insert(int position, int value)
    {
        if (isFull() || position < 0 || position > size)
        {
            return false;
        }

        for (int i = size; i > position; i--)
        {
            arr[i] = arr[i - 1];
        }

        arr[position] = value;
        size++;

        return true;
    }

    // Remove an element
    bool remove(int position)
    {
        if (position < 0 || position >= size)
        {
            return false;
        }

        for (int i = position; i < size - 1; i++)
        {
            arr[i] = arr[i + 1];
        }

        size--;

        return true;
    }

    // Search for an element
    int search(int value)
    {
        for (int i = 0; i < size; i++)
        {
            if (arr[i] == value)
            {
                return i;
            }
        }

        return -1;
    }

    // Retrieve an element
    int get(int position)
    {
        if (position < 0 || position >= size)
        {
            throw out_of_range("Invalid position");
        }

        return arr[position];
    }

    // Update an element
    bool update(int position, int value)
    {
        if (position < 0 || position >= size)
        {
            return false;
        }

        arr[position] = value;

        return true;
    }

    bool isEmpty()
    {
        return size == 0;
    }

    bool isFull()
    {
        return size == capacity;
    }

    int getSize()
    {
        return size;
    }

    void clear()
    {
        size = 0;
    }

    // Display all elements
    void display()
    {
        for (int i = 0; i < size; i++)
        {
            cout << arr[i] << " ";
        }

        cout << endl;
    }
};

int main()
{
    ArrayList list;

    list.append(10);
    list.append(20);
    list.append(30);
    list.append(40);

    list.display();

    list.insert(2, 25);
    list.display();

    list.remove(1);
    list.display();

    list.update(0, 100);
    list.display();

    cout << "Index of 30: " << list.search(30) << endl;

    cout << "Size: " << list.getSize() << endl;

    return 0;
}