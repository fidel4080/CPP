#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

int countNodes(Node *head)
{
    int count = 0;
    Node *current = head;

    while (current != nullptr)
    {
        count++;

        current = current->next;
    }

    return count;
}

int main()
{
    Node *head = new Node{10, nullptr};

    Node *second = new Node{20, nullptr};

    Node *third = new Node{30, nullptr};

    head->next = second;
    second->next = third;

    cout << "Total Nodes = " << countNodes(head) << "\n";

    cout << head->data << "\n";
    cout << second->data << "\n";
    cout << third->data << "\n";

    delete third;
    delete second;
    delete head;

    return 0;
}