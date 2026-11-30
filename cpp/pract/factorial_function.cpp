// #include <iostream>
// using namespace std;

// long int factorial(int n) {
//     if (n==0 || n==1) {
//         return 1;
//     }
//     return n*factorial(n-1);
// }

// int main() {
//     int a = 5;
//     cout << "Factorial of " << a << ": " << factorial(a);
//     return 0;
// }

#include <iostream>
using namespace std;

long int factorial(int n) {
    if (n==0 || n == 1) {
        return 1;
    }
    return n*factorial(n-1);
}

int main() {
    int a = 5;
    cout << "Factorial of " << a << ": " << factorial(a);
    return 0;
}                  