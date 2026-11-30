#include <iostream>
#include <cmath>
#include <string>
using namespace std;
#define MAX 100

class Stack
{
    int top;
    int arr[MAX];
    string name;

public:
    Stack()
    {
        top = -1;
        name = "";
    }
    void setName(string s) { name = s; }
    string getName() { return name; }
    void push(int val)
    {
        if (top < MAX - 1)
            arr[++top] = val;
    }
    int pop() { return (top < 0) ? -1 : arr[top--]; }
    int peek() { return (top < 0) ? -1 : arr[top]; }
    bool isEmpty() { return top == -1; }
};

void moveDisk(Stack &s1, Stack &s2)
{
    int d1 = s1.pop();
    int d2 = s2.pop();

    if (d1 == -1)
    {
        s1.push(d2);
        cout << "Move disk " << d2 << " from " << s2.getName() << " to " << s1.getName() << endl;
    }
    else if (d2 == -1)
    {
        s2.push(d1);
        cout << "Move disk " << d1 << " from " << s1.getName() << " to " << s2.getName() << endl;
    }
    else if (d1 > d2)
    {
        s1.push(d1);
        s1.push(d2);
        cout << "Move disk " << d2 << " from " << s2.getName() << " to " << s1.getName() << endl;
    }
    else
    {
        s2.push(d2);
        s2.push(d1);
        cout << "Move disk " << d1 << " from " << s1.getName() << " to " << s2.getName() << endl;
    }
}

void towersOfHanoi(int n, Stack &src, Stack &aux, Stack &dest)
{
    int totalMoves = pow(2, n) - 1;

    for (int i = n; i >= 1; i--)
    {
        src.push(i);
    }

    if (n % 2 == 0)
    {
        string tempName = dest.getName();
        dest.setName(aux.getName());
        aux.setName(tempName);
    }

    for (int i = 1; i <= totalMoves; i++)
    {
        if (i % 3 == 1)
        {
            moveDisk(src, dest);
        }
        else if (i % 3 == 2)
        {
            moveDisk(src, aux);
        }
        else if (i % 3 == 0)
        {
            moveDisk(aux, dest);
        }
    }
}

int main()
{
    int n = 3;
    Stack src, aux, dest;
    src.setName("Source");
    aux.setName("Auxiliary");
    dest.setName("Destination");

    cout << "Tower of Hanoi solution for " << n << " disks:\n\n";
    towersOfHanoi(n, src, aux, dest);

    return 0;
}