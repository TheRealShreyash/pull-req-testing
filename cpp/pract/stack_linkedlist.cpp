#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;

    Node(int val)
    {
        data = val;
        next = NULL;
    }
};

class Stack
{
    Node *top;

public:
    Stack()
    {
        top = NULL;
    }

    void push(int val)
    {
        Node *newNode = new Node(val);
        newNode->next = top;
        top = newNode;

        cout << val << " pushed\n";
    }

    void pop()
    {
        if (top == NULL)
        {
            cout << "Stack Underflow\n";
            return;
        }

        Node *temp = top;
        cout << "Popped: " << temp->data << endl;

        top = top->next;
        delete temp;
    }

    void peek()
    {
        if (top == NULL)
        {
            cout << "Stack is empty\n";
            return;
        }

        cout << "Top element: " << top->data << endl;
    }

    void display()
    {
        if (top == NULL)
        {
            cout << "Stack is empty\n";
            return;
        }

        Node *temp = top;

        while (temp != NULL)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }

        cout << endl;
    }

    void search(int val)
    {
        Node *temp = top;
        int pos = 1;

        while (temp != NULL)
        {
            if (temp->data == val)
            {
                cout << val << " found at position " << pos << endl;
                return;
            }

            temp = temp->next;
            pos++;
        }

        cout << val << " not found in stack\n";
    }

    ~Stack()
    {
        while (top != NULL)
        {
            Node *temp = top;
            top = top->next;
            delete temp;
        }
    }
};

int main()
{
    Stack s;
    int choice, val;

    do
    {
        cout << "\n1.Push 2.Pop 3.Peek 4.Display 5.Search 0.Exit\n";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter value: ";
            cin >> val;
            s.push(val);
            break;

        case 2:
            s.pop();
            break;

        case 3:
            s.peek();
            break;

        case 4:
            s.display();
            break;
        case 5:
            cout << "Enter value to search: ";
            cin >> val;
            s.search(val);
            break;
        }
    } while (choice != 0);

    return 0;
}