#include <iostream>
using namespace std;

class Stack
{
    int *arr;
    int top;
    int capacity;

    void resize()
    {
        int newCap = capacity * 2;
        int *newArr = new int[newCap];

        for (int i = 0; i <= top; i++)
            newArr[i] = arr[i];

        delete[] arr;
        arr = newArr;
        capacity = newCap;

        cout << "Resized to " << capacity << endl;
    }

public:
    Stack()
    {
        capacity = 2;
        arr = new int[capacity];
        top = -1;
    }

    void push(int val)
    {
        if (top == capacity - 1)
            resize();

        arr[++top] = val;
        cout << val << " pushed\n";
    }

    void pop()
    {
        if (top == -1)
        {
            cout << "Stack Underflow\n";
            return;
        }

        cout << "Popped: " << arr[top] << endl;
        top--;
    }

    void peek()
    {
        if (top == -1)
        {
            cout << "Stack is empty\n";
            return;
        }

        cout << "Top element: " << arr[top] << endl;
    }

    void display()
    {
        if (top == -1)
        {
            cout << "Stack is empty\n";
            return;
        }

        for (int i = top; i >= 0; i--)
            cout << arr[i] << " ";

        cout << endl;
    }

    ~Stack()
    {
        delete[] arr;
    }
};