#include <iostream>
#include <vector>
using namespace std;

int sumOfLargestThree(const vector<int> &arr)
{
    if (arr.size() < 3)
        return 0;

    int first = 0;
    int second = 0;
    int third = 0;

    for (int current : arr)
    {
        if (current > first)
        {
            third = second;
            second = first;
            first = current;
        }
        else if (current > second)
        {
            third = second;
            second = current;
        }
        else if (current > third)
        {
            third = current;
        }
    }

    return first + second + third;
}

int main()
{
    vector<int> arr = {10, 20, 5, 35, 0, 52, 60};

    int sum = sumOfLargestThree(arr);

    cout << "The sum of the largest three numbers is: " << sum << endl;
    return 0;
}