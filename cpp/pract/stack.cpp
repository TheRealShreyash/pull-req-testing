#include <iostream>
using namespace std;
#define MAX 5

class Stack
{
private:
    int stack[MAX];
    int top;

public:
    Stack()
    {
        top = -1;
    }

    bool isFull()
    {
        return top == MAX - 1;
    }

    bool isEmpty()
    {
        return top == -1;
    }

    void push(int val)
    {
        if (isFull())
        {
            cout << "Stack overflow" << endl;
            return; // FIXED: Stop execution if full
        }
        top++;
        stack[top] = val;
        cout << val << " Pushed into stack" << endl;
    }

    void pop()
    {
        if (isEmpty())
        {
            cout << "Stack underflow" << endl;
            return; // FIXED: Stop execution if empty
        }

        int poppedVal = stack[top];
        top--;
        cout << "Popped " << poppedVal << endl;
    }

    void peek()
    {
        if (isEmpty())
        {
            cout << "Stack is empty" << endl;
            return; // FIXED: Stop execution if empty
        }

        cout << "Top " << stack[top] << endl;
    }

    void traverse()
    {
        if (isEmpty())
        {
            cout << "The stack is empty" << endl;
            return; // FIXED: Stop execution if empty
        }

        cout << "Stack contents: ";
        for (int i = 0; i <= top; i++)
        {
            cout << stack[i] << " ";
        }
        cout << endl;
    }

    void search(int val)
    {
        if (isEmpty())
        {
            cout << "The stack is empty" << endl;
            return;
        }

        bool found = false;
        for (int i = 0; i <= top; i++)
        {
            if (stack[i] == val)
            {
                cout << "Found " << val << " at position " << i << endl;
                found = true;
            }
        }

        if (!found)
        {
            cout << val << " not found in stack" << endl;
        }
    }
};

int main()
{
    Stack s;

    s.push(10);
    s.push(20);
    s.push(30);

    s.traverse();
    s.peek();
    s.pop();
    s.peek();
    s.traverse();

    s.search(10);
    return 0;
}