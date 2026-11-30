#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> arr = {10, 10, 10, 3, 5, 5, 0, 0, 0, 14, 14, 14, 14};
    int freq = 0;

    for (int i = 0; i < arr.size(); i++)
    {
        bool alreadySeen = false;
        for (int k = 0; k < i; k++)
        {
            if (arr[k] == arr[i])
            {
                alreadySeen = true;
                break;
            }
        }

        if (alreadySeen)
        {
            continue;
        }

        // 3. COUNT: If it's a new number, count its occurrences
        for (int j = 0; j < arr.size(); j++)
        {
            if (arr[j] == arr[i])
            {
                freq += 1;
            }
        }

        // 4. PRINT & RESET
        cout << "Frequency of " << arr[i] << ": " << freq << endl;
        freq = 0;
    }
    return 0;
}