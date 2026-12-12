#include <iostream>
using namespace std;

struct Node
{
    char name[20];
    int age;
    float height;
    Node *next;
};

Node *start_ptr = nullptr;
Node *current = nullptr; // to move along the list
int option = 0;

void add_node_at_end()
{
    Node *temp = new Node;
    Node *temp2;

    // reserve space for new node and fill it with data
    cout << "Please enter the name of the person: \n";
    cin.width(20);
    cin >> temp->name;

    cout << "Please enter the age of the person : \n";
    cin >> temp->age;

    cout << "Please enter the height of the person : ";
    cin >> temp->height;

    temp->next = nullptr;

    // Set up link to this node
    if (start_ptr == nullptr)
    {
        start_ptr = temp;
        current = start_ptr;
    }
    else
    {
        temp2 = start_ptr;

        // we know this is not null - list is not empty
        while (temp2->next != nullptr)
        {
            temp2 = temp2->next;
        }
        temp2->next = temp;
    }
}

void display_list()
{
    Node *temp;
    temp = start_ptr;

    cout << "\n";

    if (temp == nullptr)
    {
        cout << "The list is empty!" << "\n";
    }
    else
    {
        while (temp != nullptr)
        {
            // Display details to what temp points to
            cout << "Name: " << temp->name << " ";
            cout << "Age: " << temp->age << " ";
            cout << "Height: " << temp->height << " ";

            if (temp == current)
            {
                cout << " <== Current node";
            }

            cout << "\n";

            temp = temp->next;
        }

        cout << "End of List!" << "\n";
    }
}

void delete_start_node()
{
    Node *temp;

    if (start_ptr == nullptr)
    {
        cout << "The list is empty!\n";
    }
    else
    {
        temp = start_ptr;
        start_ptr = start_ptr->next;

        if (current == temp)
        {
            current = start_ptr;
        }

        delete temp;
    }
}

void delete_end_node()
{
    Node *temp1, *temp2;

    if (start_ptr == nullptr)
    {
        cout << "The list is empty" << "\n";
    }
    else
    {
        temp1 = start_ptr;

        if (temp1->next == nullptr)
        {
            delete temp1;
            start_ptr = nullptr;
            current = nullptr;
        }
        else
        {
            while (temp1->next != nullptr)
            {
                temp2 = temp1;
                temp1 = temp1->next;
            }

            if (current == temp1)
            {
                current = temp2;
            }

            temp2->next = nullptr;
            delete temp1;
        }
    }
}

void move_current_on()
{
    if (current == nullptr)
    {
        cout << "The list is empty.\n";
    }
    else if (current->next == nullptr)
    {
        cout << "You are at the end of the list.\n";
    }
    else
    {
        current = current->next;
    }
}

void move_current_back()
{
    if (current == nullptr)
    {
        cout << "The list is empty.\n";
    }
    else if (current == start_ptr)
    {
        cout << "You are at the start of the list.\n";
    }
    else
    {
        Node *previous = start_ptr; // declare pointer

        while (previous->next != current)
        {
            previous = previous->next;
        }

        current = previous;
    }
}

int main()
{
    start_ptr = nullptr;

    do
    {
        display_list();

        cout << "\n";

        cout << "Please select an option : " << endl;
        cout << "0. Exit the program." << endl;
        cout << "1. Add a node to the end of the list." << endl;
        cout << "2. Delete the start node from the list." << endl;
        cout << "3. Delete the end node from the list." << endl;
        cout << "4. Move the current pointer on one node." << endl;
        cout << "5. Display current records." << endl;
        cout << "6. Move the current pointer back one node." << endl;
        cout << "\n"
             << " >> ";

        cin >> option;

        switch (option)
        {
        case 0:
            cout << "Program exited successfully";
            break;

        case 1:
            add_node_at_end();
            break;

        case 2:
            delete_start_node();
            break;

        case 3:
            delete_end_node();
            break;

        case 4:
            move_current_on();
            break;

        case 5:
            display_list();
            break;

        case 6:
            move_current_back();
            break;

        default:
            cout << "Select a valid option (0 - 6)";
        }

    } while (option != 0);

    while (start_ptr != nullptr)
    {
        delete_start_node();
    }

    return 0;
}