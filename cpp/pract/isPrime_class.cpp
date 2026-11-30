#include <iostream>
using namespace std;

class PrimeChecker {
private:
    int number;
public:
    PrimeChecker(int n) {
        number = n;
    }

    bool isPrime() {
        if (number <=1 ) {
            return false;
        }

        for (int i = 2; i*i <= number; i++) {
            if (number%i == 0) {
                return false;
            }
        }
        return true;
    }
}

int main() {
    int n;
    cout << "Enter a number to check: ";
    cin >> n;

    // Create an object of PrimeChecker and pass 'n' to the constructor
    PrimeChecker checker(n);

    // Call the member function using the dot operator
    if (checker.isPrime()) {
        cout << n << " is a prime number." << endl;
    } else {
        cout << n << " is NOT a prime number." << endl;
    }
    return 0;
}