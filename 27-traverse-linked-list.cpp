#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

void traverse(Node *head)
{
    Node *current = head;

    while (current != nullptr)
    {
        cout << current->data << " ";

        current = current->next;
    }

    cout << "\n";
}

int main()
{
    Node *head = new Node{10, nullptr};

    Node *second = new Node{20, nullptr};

    Node *third = new Node{30, nullptr};

    head->next = second;
    second->next = third;

    traverse(head);

    cout << head->data << "\n";
    cout << second->data << "\n";
    cout << third->data << "\n";

    delete third;
    delete second;
    delete head;

    return 0;
}