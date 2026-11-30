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

class Queue
{
    Node *front;
    Node *rear;

public:
    Queue()
    {
        front = rear = NULL;
    }

    void enqueue(int val)
    {
        Node *newNode = new Node(val);

        if (rear == NULL)
        {
            front = rear = newNode;
        }
        else
        {
            rear->next = newNode;
            rear = newNode;
        }

        cout << val << " inserted\n";
    }

    void dequeue()
    {
        if (front == NULL)
        {
            cout << "Queue Underflow\n";
            return;
        }

        Node *temp = front;
        cout << "Deleted: " << temp->data << endl;

        front = front->next;

        if (front == NULL)
        {
            rear = NULL;
        }

        delete temp;
    }

    void peek()
    {
        if (front == NULL)
        {
            cout << "Queue is empty\n";
            return;
        }

        cout << "Front element: " << front->data << endl;
    }

    void display()
    {
        if (front == NULL)
        {
            cout << "Queue is empty\n";
            return;
        }

        Node *temp = front;

        while (temp != NULL)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }

        cout << endl;
    }

    ~Queue()
    {
        while (front != NULL)
        {
            Node *temp = front;
            front = front->next;
            delete temp;
        }

        rear = NULL;
    }
};

int main()
{
    Queue q;
    int choice, val;

    do
    {
        cout << "\n1.Enqueue 2.Dequeue 3.Peek 4.Display 0.Exit\n";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter value: ";
            cin >> val;
            q.enqueue(val);
            break;

        case 2:
            q.dequeue();
            break;

        case 3:
            q.peek();
            break;

        case 4:
            q.display();
            break;
        }
    } while (choice != 0);

    return 0;
}