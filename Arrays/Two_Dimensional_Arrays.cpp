#include <iostream>
using namespace std;

int main()
{
    int i, j;

    // Example 1: 2D Array Declaration and Initialization
    int arr1[2][3] = {
        {10, 20, 30},
        {40, 50, 60}
    };

    cout << "2D Array Created Successfully" << endl;


    // Example 2: Print Matrix Elements
    cout << "\nMatrix Elements:" << endl;

    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            cout << arr1[i][j] << " ";
        }

        cout << endl;
    }


    // Example 3: Access Specific Element
    cout << "\nFirst Element: " << arr1[0][0] << endl;
    cout << "Middle Element: " << arr1[0][1] << endl;
    cout << "Last Element: " << arr1[1][2] << endl;


    // Example 4: Update Matrix Element
    arr1[0][1] = 100;

    cout << "\nUpdated Matrix:" << endl;

    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            cout << arr1[i][j] << " ";
        }

        cout << endl;
    }


    // Example 5: Sum of Matrix Elements
    int arr2[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };

    int sum = 0;

    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            sum += arr2[i][j];
        }
    }

    cout << "\nTotal Sum: " << sum << endl;


    // Example 6: Sum of Each Row
    int arr3[2][3] = {
        {10, 20, 30},
        {40, 50, 60}
    };

    cout << "\nRow Sums:" << endl;

    for (i = 0; i < 2; i++)
    {
        int rowSum = 0;

        for (j = 0; j < 3; j++)
        {
            rowSum += arr3[i][j];
        }

        cout << "Row " << i + 1 << ": " << rowSum << endl;
    }


    // Example 7: Sum of Each Column
    cout << "\nColumn Sums:" << endl;

    for (j = 0; j < 3; j++)
    {
        int columnSum = 0;

        for (i = 0; i < 2; i++)
        {
            columnSum += arr3[i][j];
        }

        cout << "Column " << j + 1 << ": " << columnSum << endl;
    }


    // Example 8: Main Diagonal Sum
    int arr4[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    int diagonalSum = 0;

    for (i = 0; i < 3; i++)
    {
        diagonalSum += arr4[i][i];
    }

    cout << "\nMain Diagonal Sum: " << diagonalSum << endl;


    // Example 9: Matrix Transpose
    int arr5[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };

    cout << "\nMatrix Transpose:" << endl;

    for (j = 0; j < 3; j++)
    {
        for (i = 0; i < 2; i++)
        {
            cout << arr5[i][j] << " ";
        }

        cout << endl;
    }


    // Example 10: Find Maximum Element
    int arr6[2][3] = {
        {12, 45, 7},
        {89, 23, 56}
    };

    int maximum = arr6[0][0];

    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            if (arr6[i][j] > maximum)
            {
                maximum = arr6[i][j];
            }
        }
    }

    cout << "\nMaximum Element: " << maximum << endl;

    return 0;
}