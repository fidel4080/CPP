#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

Node *front = nullptr;
Node *rear = nullptr;

void enqueue(int value)
{
    Node *temp = new Node;

    temp->data = value;
    temp->next = nullptr;

    if (front == nullptr)
    {
        rear = temp;
        front = temp;
    }
    else
    {
        rear->next = temp;
        rear = temp;
    }
}

void dequeue()
{

    if (front == nullptr)
    {
        cout << "Queue underflow\n";
    }
    else
    {
        Node *temp = front;

        cout << "Removed: " << temp->data << endl;

        front = front->next;

        if (front == nullptr)
        {
            rear = nullptr;
        }

        delete temp;
    }
}

void peek()
{
    if (front == nullptr)
    {
        cout << "List is Empty!\n";
    }
    else
    {
        cout << "Front element: " << front->data << endl;
    }
}

void display()
{
    Node *temp = front;

    if (temp == nullptr)
    {
        cout << "List is Empty!\n";
    }
    else
    {
        while (temp != nullptr)
        {
            cout << temp->data << " ";

            temp = temp->next;
        }
        cout << endl;
    }
}

int main()
{
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);

    display();

    dequeue();

    peek();

    display();

    while (front != nullptr)
    {
        Node *temp = front;
        front = front->next;
        delete temp;
    }

    rear = nullptr;

    return 0;
}