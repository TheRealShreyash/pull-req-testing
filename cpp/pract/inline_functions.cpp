#include <iostream>
using namespace std;

inline int add(int a, int b) {
    return a+b;
}
inline int subtract(int a, int b) {
    return a-b;
}
inline int multiply(int a, int b) {
    return a*b;
}

int main() {
    int a = 2;
    int b = 4;
    cout << "Add: " << add(a,b) << endl;
    cout << "Subtraction: " << subtract(a,b) << endl;
    cout << "Multiplication: " << multiply(a,b) << endl;
    return 0;
}