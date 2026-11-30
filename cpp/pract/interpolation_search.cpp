#include <iostream>
using namespace std;

int interpolationSearch(int arr[], int n, int x)
{
    int low = 0;
    int high = n - 1;

    while (low <= high && x >= arr[low] && x <= arr[high])
    {
        if (arr[high] == arr[low])
        {
            if (arr[low] == x)
            {
                return low;
            }
            return -1;
        }

        int pos = low + ((double)(high - low) * (x - arr[low]) / (arr[high] - arr[low]));

        if (arr[pos] == x)
        {
            return pos;
        }

        if (arr[pos] < x)
        {
            low = pos + 1;
        }
        else
        {
            high = pos - 1;
        }
    }
    return -1;
}

int main()
{
    int arr[] = {10, 15, 19, 23, 31, 35, 38, 40, 42, 44};
    int n = 10;
    int x;

    cout << "Enter element to search: ";
    cin >> x;

    int result = interpolationSearch(arr, n, x);

    if (result != -1)
        cout << "Element found at index " << result;
    else
        cout << "Element not found";

    return 0;
}