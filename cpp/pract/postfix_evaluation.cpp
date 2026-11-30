#include <iostream>
#include <string>
#include <cmath>
using namespace std;
#define MAX 100

class Stack
{
    int top;
    int arr[MAX];

public:
    Stack() { top = -1; }
    void push(int val)
    {
        if (top < MAX - 1)
            arr[++top] = val;
    }
    int pop() { return (top < 0) ? 0 : arr[top--]; }
    bool isEmpty() { return top == -1; }
};

int evaluatePostfix(string exp)
{
    Stack s;
    for (char c : exp)
    {
        if (c >= '0' && c <= '9')
        {
            s.push(c - '0');
        }
        else
        {
            int val2 = s.pop();
            int val1 = s.pop();
            switch (c)
            {
            case '+':
                s.push(val1 + val2);
                break;
            case '-':
                s.push(val1 - val2);
                break;
            case '*':
                s.push(val1 * val2);
                break;
            case '/':
                s.push(val1 / val2);
                break;
            case '^':
                s.push(pow(val1, val2));
                break;
            }
        }
    }
    return s.pop();
}

int main()
{
    string postfix = "231*+9-";
    cout << "Postfix Expression: " << postfix << endl;
    cout << "Evaluation Result: " << evaluatePostfix(postfix) << endl;
    return 0;
}
