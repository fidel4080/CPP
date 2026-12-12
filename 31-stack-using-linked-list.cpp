#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

Node *top = nullptr;

void push(int value)
{
    Node *temp = new Node;

    temp->data = value;
    temp->next = top;

    top = temp;
}

void pop()
{
    if (top == nullptr)
    {
        cout << "Stack underflow\n";
    }
    else
    {
        Node *temp = top;

        cout << "Removed: " << temp->data << endl;

        top = top->next;

        delete temp;
    }
}

void peek()
{
    if (top == nullptr)
    {
        cout << "List is empty!\n";
    }
    else
    {
        cout << "top: " << top->data << "\n";
    }
}

void display()
{
    Node *temp = top;
    if (top == nullptr)
    {
        cout << "List is empty";
    }
    else
    {
        while (temp != nullptr)
        {

            cout << temp->data << "\n";
            temp = temp->next;
        }
    }
}

int main()
{
    push(10);
    push(20);
    push(30);
    push(40);

    display();

    pop();

    peek();
}