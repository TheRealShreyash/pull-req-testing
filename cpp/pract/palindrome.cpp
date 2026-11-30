#include <iostream>
using namespace std;

void checkPalindrome(int n)
{
    int reversed = 0;

    while (n > 0)
    {
        int lastDigit = n % 10;
        reversed = (reversed * 10) + lastDigit;
        n = n / 10;
    }

    if (reversed == n)
    {
        cout << "Palindrome!";
    }
    cout << "Not Palindrome!";
}

int main()
{
    int n;
    cin >> n;
    checkPalindrome(n);
    return 0;
}