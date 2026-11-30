#include <iostream>
using namespace std;
#define MAX 5

class Queue
{

private:
    int queue[MAX];
    int front;
    int rear;

public:
    Queue()
    {
        front = -1;
        rear = -1;
    }

    bool isEmpty()
    {
        return (front == -1 || front > rear);
    }

    bool isFull()
    {
        return (rear == MAX - 1);
    }

    void enqueue(int val)
    {
        if (isFull())
        {
            cout << "Queue Overflow" << endl;
            return;
        }

        if (front == -1)
        {
            front = 0;
        }

        rear++;
        queue[rear] = val;
        cout << val << " enqueued to queue" << endl;
    }

    void dequeue()
    {
        if (isEmpty())
        {
            cout << "Queue underflow" << endl;
            return;
        }

        int dequeuedVal = queue[front];
        front++;

        if (front > rear)
        {
            front = -1;
            rear = -1;
        }
    }

    void peek()
    {
        if (isEmpty())
        {
            cout << "Queue is empty." << endl;
            return;
        }

        cout << "Front element: " << queue[front] << endl;
    }

    void traverse()
    {
        if (isEmpty())
        {
            cout << "Queue is empty." << endl;
            return;
        }

        cout << "Queue contents (front to rear): ";
        for (int i = front; i <= rear; i++)
        {
            cout << queue[i] << " ";
        }
        cout << endl;
    }
};

int main()
{
    Queue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    q.traverse(); // 10 20 30
    q.peek();     // Front is 10

    q.dequeue();  // Removes 10
    q.peek();     // Front is now 20
    q.traverse(); // 20 30

    return 0;
}