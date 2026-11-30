// #include <iostream>
// using namespace std;

// int factorial(int x)
// {
//     if (x == 0 || x == 1)
//     {
//         return 1;
//     }

//     return x * factorial(x - 1);
// }

// int main()
// {

//     int n = 5;

//     cout << "factorial of 5 is: " << factorial(5) << endl;

//     return 0;
// }

// TOWER OF HANOI

#include <iostream>
using namespace std;

void towerOfHanoi(int n, char source, char auxiliary, char destination)
{
    if (n == 1)
    {
        cout << "Move disk 1 from " << source << " to " << destination << endl;
        return;
    }

    towerOfHanoi(n - 1, source, destination, auxilxiary);

    cout << "Move disk " << n << " from " << source << " to " << destination << endl;

    towerOfHanoi(n - 1, auxiliary, source, destination);
}

int main()
{

    int n = 3;

    towerOfHanoi(n, 'A', 'B', 'C');

    return 0;
}