#include <iostream>
using namespace std;

void swap(int &a, int &b)
{
    a = a + b;
    b = a - b;
    a = a - b;
}

int main()
{
    int x = 10;
    int y = 5;

    cout << "Before swap: x = " << x << ", y = " << y << endl;

    // Call by reference ensures x and y are modified directly
    swap(x, y);

    cout << "After swap: x = " << x << ", y = " << y << endl;
    return 0;
}