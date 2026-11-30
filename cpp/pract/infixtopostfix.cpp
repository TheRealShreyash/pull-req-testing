#include <iostream>
#include <string>
using namespace std;
#define MAX 100

class Stack
{
    int top;
    char arr[MAX];

public:
    Stack() { top = -1; }
    void push(char c)
    {
        if (top < MAX - 1)
            arr[++top] = c;
    }
    char pop() { return (top < 0) ? '\0' : arr[top--]; }
    char peek() { return (top < 0) ? '\0' : arr[top]; }
    bool isEmpty() { return top == -1; }
};

int precedence(char op)
{
    if (op == '^')
        return 3;
    if (op == '*' || op == '/')
        return 2;
    if (op == '+' || op == '-')
        return 1;
    return 0;
}

bool isOperand(char c)
{
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9');
}

string infixToPostfix(string infix)
{
    Stack s;
    string postfix = "";
    for (char c : infix)
    {
        if (isOperand(c))
        {
            postfix += c;
        }
        else if (c == '(')
        {
            s.push(c);
        }
        else if (c == ')')
        {
            while (!s.isEmpty() && s.peek() != '(')
            {
                postfix += s.pop();
            }
            s.pop();
        }
        else
        {
            while (!s.isEmpty() && precedence(s.peek()) >= precedence(c))
            {
                postfix += s.pop();
            }
            s.push(c);
        }
    }
    while (!s.isEmpty())
    {
        postfix += s.pop();
    }
    return postfix;
}

int main()
{
    string infix = "a+b*(c^d-e)^(f+g*h)-i";
    cout << "Infix: " << infix << endl;
    cout << "Postfix: " << infixToPostfix(infix) << endl;
    return 0;
}
