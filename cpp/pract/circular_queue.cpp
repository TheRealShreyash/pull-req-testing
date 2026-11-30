#include <iostream>
using namespace std;

const int SIZE = 5;

class CircularQueue
{
    int arr[SIZE];
    int front;
    int rear;
    int size;

public:
    CircularQueue()
    {
        front = 0;
        rear = -1;
        size = 0;
    }

    void enqueue(int val)
    {
        if (size == SIZE)
        {
            cout << "Queue Overflow\n";
            return;
        }

        rear = (rear + 1) % SIZE;
        arr[rear] = val;
        size++;

        cout << val << " enqueued\n";
    }

    void dequeue()
    {
        if (size == 0)
        {
            cout << "Queue Underflow\n";
            return;
        }

        cout << "Dequeued: " << arr[front] << endl;

        front = (front + 1) % SIZE;
        size--;
    }

    void peek()
    {
        if (size == 0)
        {
            cout << "Queue is empty\n";
            return;
        }

        cout << "Front element: " << arr[front] << endl;
    }

    void display()
    {
        if (size == 0)
        {
            cout << "Queue is empty\n";
            return;
        }

        for (int i = 0; i < size; i++)
            cout << arr[(front + i) % SIZE] << " ";

        cout << endl;
    }
};