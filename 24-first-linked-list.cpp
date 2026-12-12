#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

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

    delete third;
    delete second;
    delete head;

    return 0;
}