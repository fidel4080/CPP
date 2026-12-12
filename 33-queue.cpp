#include <iostream>
using namespace std;

const int MAX = 5;
int rear = -1;
int front = -1;
int queue[MAX];

int option = 0;

void enqueue(int value)
{
    if (rear == MAX - 1)
    {
        cout << "Queue overflow\n";
    }
    else
    {
        if (front == -1)
        {
            front = 0;
        }
        rear++;

        queue[rear] = value;
    }
}

void dequeue()
{
    if (front == -1)
    {
        cout << "Queue underflow";
    }
    else
    {
        cout << "Removed: " << queue[front] << endl;

        if (front == rear)
        {
            front = -1;
            rear = -1;
        }
        else
        {
            front++;
        }
    }
}

void peek()
{
    if (front == -1)
    {
        cout << "List is empty\n";
    }
    else
    {
        cout << "Front element: " << queue[front];
    }
}

void display()
{
    if (front == -1)
    {
        cout << "List is empty\n";
    }
    else
    {
        if (front == rear)
        {
            cout << "The only element is: " << queue[front] << endl;
        }
        else
        {
            cout << "Elements are: ";
            for (int i = front; i <= rear; i++)
            {
                cout << queue[i] << " ";
            }
            cout << endl;
        }
    }
}

int main()
{
    int value;

    do
    {
        cout << "\n1. Enqueue";
        cout << "\n2. Dequeue";
        cout << "\n3. Peek";
        cout << "\n4. Display";
        cout << "\n0. Exit";

        cout << "\nSelect an option: \n";
        cin >> option;

        switch (option)
        {
        case 1:
            cout << "Enter a value: \n";
            cin >> value;
            enqueue(value);
            break;

        case 2:
            dequeue();
            break;

        case 3:
            peek();
            break;

        case 4:
            display();
            break;

        case 0:
            cout << "Program exited successfully!!";
            break;

        default:
            cout << "Invalid option!!!!!";
        }
    } while (option != 0);

    return 0;
}