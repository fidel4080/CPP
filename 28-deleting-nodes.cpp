#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

void clearList(Node *&head)
{
    while (head != nullptr)
    {
        Node *temp = head;

        head = head->next;

        delete temp;
    }

    cout << "All nodes deleted successfully";
}

int main()
{
    Node *head = new Node{10, nullptr};

    Node *second = new Node{20, nullptr};

    Node *third = new Node{30, nullptr};

    head->next = second;
    second->next = third;

    cout << head->data << "\n";
    cout << second->data << "\n";
    cout << third->data << "\n";

    clearList(head);

    return 0;
}