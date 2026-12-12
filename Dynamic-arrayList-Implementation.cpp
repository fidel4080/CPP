#include <iostream>
#include <stdexcept>
using namespace std;

class ArrayList
{

private:
    int *arr;
    int size;
    int capacity;

    void resize()
    {
        int newCapacity = capacity * 2;

        int *temp = new int[newCapacity];

        for (int i = 0; i < size; i++)
        {
            temp[i] = arr[i];
        }

        delete[] arr;

        arr = temp;
        capacity = newCapacity;
    }

public:
    // Constructor
    ArrayList()
    {
        size = 0;
        capacity = 2;

        arr = new int[capacity];
    }

    // Prevent accidental shallow copying
    ArrayList(const ArrayList &) = delete;
    ArrayList &operator=(const ArrayList &) = delete;

    // Destructor
    ~ArrayList()
    {
        delete[] arr;
    }

    void append(int value)
    {
        if (size == capacity)
        {
            resize();
        }

        arr[size++] = value;
    }

    bool insert(int position, int value)
    {
        if (position < 0 || position > size)
        {
            return false;
        }

        if (size == capacity)
        {
            resize();
        }

        for (int i = size; i > position; i--)
        {
            arr[i] = arr[i - 1];
        }

        arr[position] = value;
        size++;

        return true;
    }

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

    int get(int position)
    {
        if (position < 0 || position >= size)
        {
            throw out_of_range("Invalid position");
        }

        return arr[position];
    }

    bool update(int position, int value)
    {
        if (position < 0 || position >= size)
        {
            return false;
        }

        arr[position] = value;

        return true;
    }

    int getSize()
    {
        return size;
    }

    int getCapacity()
    {
        return capacity;
    }

    bool isEmpty()
    {
        return size == 0;
    }

    void clear()
    {
        size = 0;
    }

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
    list.append(50);

    list.display();

    cout << "Size: " << list.getSize() << endl;

    cout << "Capacity: " << list.getCapacity() << endl;

    return 0;
}