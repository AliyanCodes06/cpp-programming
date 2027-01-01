#include <iostream>
using namespace std;

int main()
{
    // Example 1: Array Declaration and Initialization
    int arr1[5] = {10, 20, 30, 40, 50};

    cout << "Array Created Successfully" << endl;


    // Example 2: Print All Array Elements
    cout << "\nArray Elements: ";

    for (int i = 0; i < 5; i++)
    {
        cout << arr1[i] << " ";
    }

    cout << endl;


    // Example 3: Access Specific Elements
    cout << "\nFirst Element: " << arr1[0] << endl;
    cout << "Third Element: " << arr1[2] << endl;
    cout << "Last Element: " << arr1[4] << endl;


    // Example 4: Update Array Elements
    arr1[2] = 100;

    cout << "\nUpdated Array: ";

    for (int i = 0; i < 5; i++)
    {
        cout << arr1[i] << " ";
    }

    cout << endl;


    // Example 5: Sum of Array Elements
    int arr2[5] = {5, 10, 15, 20, 25};
    int sum = 0;

    for (int i = 0; i < 5; i++)
    {
        sum += arr2[i];
    }

    cout << "\nSum: " << sum << endl;


    // Example 6: Find Maximum Element
    int arr3[5] = {12, 45, 7, 89, 23};
    int maximum = arr3[0];

    for (int i = 1; i < 5; i++)
    {
        if (arr3[i] > maximum)
        {
            maximum = arr3[i];
        }
    }

    cout << "\nMaximum: " << maximum << endl;


    // Example 8: Find Minimum Element
    int minimum = arr3[0];

    for (int i = 1; i < 5; i++)
    {
        if (arr3[i] < minimum)
        {
            minimum = arr3[i];
        }
    }

    cout << "Minimum: " << minimum << endl;


    // Example 9: Search an Element
    int arr4[5] = {10, 20, 30, 40, 50};
    int target = 30;
    int index = -1;

    for (int i = 0; i < 5; i++)
    {
        if (arr4[i] == target)
        {
            index = i;
            break;
        }
    }

    if (index != -1)
    {
        cout << "\nElement Found at Index: " << index << endl;
    }
    else
    {
        cout << "\nElement Not Found" << endl;
    }


    // Example 10: Reverse an Array
    int arr5[5] = {1, 2, 3, 4, 5};

    cout << "\nReversed Array: ";

    for (int i = 4; i >= 0; i--)
    {
        cout << arr5[i] << " ";
    }

    cout << endl;


    // Example 11: Count Even and Odd Numbers
    int arr6[6] = {1, 2, 3, 4, 5, 6};

    int even = 0;
    int odd = 0;

    for (int i = 0; i < 6; i++)
    {
        if (arr6[i] % 2 == 0)
        {
            even++;
        }
        else
        {
            odd++;
        }
    }

    cout << "\nEven Numbers: " << even << endl;
    cout << "Odd Numbers: " << odd << endl;

    return 0;
}