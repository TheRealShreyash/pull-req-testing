#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;

    Node(int val)
    {
        data = val;
        next = nullptr;
    }
};

class LinkedList
{
private:
    Node *head;

public:
    LinkedList()
    {
        head = nullptr;
    }

    void insertAtHead(int val)
    {
        Node *newNode = new Node(val);
        newNode->next = head;
        head = newNode;
        cout << val << " inserted at head." << endl;
    }

    void insertAtTail(int val)
    {
        Node *newNode = new Node(val);

        if (head == nullptr)
        {
            head = newNode;
            cout << val << " inserted as head (list was empty)" << endl;
            return;
        }

        Node *temp = head;
        while (temp->next != nullptr)
        {
            temp = temp->next;
        }

        temp->next = newNode;
        cout << val << " inserted at tail." << endl;
    }

    void deleteValue(int val)
    {
        if (head == nullptr)
        {
            cout << "List is empty, cannot delete." << endl;
            return;
        }

        if (head->data == val)
        {
            Node *toDelete = head;
            head = head->next;
            delete toDelete;
            cout << val << " deleted from the list." << endl;
            return;
        }

        Node *temp = head;
        while (temp->next != nullptr && temp->next->data != val)
        {
            temp = temp->next;
        }

        if (temp->next == nullptr)
        {
            cout << "Value " << val << " not found in list." << endl;
            return;
        }

        Node *toDelete = temp->next;
        temp->next = temp->next->next; // Bypass deleted node
        delete toDelete;               // Free memory
        cout << val << " deleted from list." << endl;
    }

    void display()
    {
        if (head == nullptr)
        {
            cout << "List is empty." << endl;
            return;
        }

        Node *temp = head;
        cout << "linked list: ";
        while (temp != nullptr)
        {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }

    ~LinkedList()
    {
        Node *current = head;
        while (current != nullptr)
        {
            Node *nextNode = current->next;
            delete current;
            current = nextNode;
        }
    }

    bool search(int val)
    {
        if (head == nullptr)
        {
            cout << "List is empty." << endl;
            return false;
        }

        Node *temp = head;
        int position = 0;

        while (temp != nullptr)
        {
            if (temp->data == val)
            {
                cout << "Found " << val << " at position/index " << position << endl;
                return true; // Found!
            }
            temp = temp->next; // Move forward
            position++;
        }

        cout << val << " was not found in the list." << endl;
        return false; // Not found
    }
};

int main()
{
    LinkedList list;

    list.insertAtTail(10);
    list.insertAtTail(20);
    list.insertAtTail(30);

    // 1. Traversing the entire list
    list.display();

    // 2. Searching for existing and non-existing values
    list.search(20); // Found at index 1
    list.search(99); // Not found
    return 0;
}