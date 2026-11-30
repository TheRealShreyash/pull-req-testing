#include <iostream>
using namespace std;

int main()
{
    int matrix[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    int primarySum = 0;
    int secondarySum = 0;

    // Outer loop for rows
    for (int i = 0; i < 3; i++)
    {
        // Inner loop for columns
        for (int j = 0; j < 3; j++)
        {
            // Condition for Primary Diagonal (Top-Left to Bottom-Right)
            if (i == j)
            {
                primarySum += matrix[i][j];
            }

            // Condition for Secondary Diagonal (Top-Right to Bottom-Left)
            if ((i + j) == 2)
            {
                secondarySum += matrix[i][j];
            }
        }
    }

    cout << "Primary Diagonal Sum (1 + 5 + 9): " << primarySum << endl;
    cout << "Secondary Diagonal Sum (3 + 5 + 7): " << secondarySum << endl;

    return 0;
}