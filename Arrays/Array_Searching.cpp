#include <iostream>
using namespace std;

int main()
{
    // Example 1: Linear Search
    int arr1[5] = {10, 20, 30, 40, 50};
    int target1 = 30;
    int index1 = -1;

    for (int i = 0; i < 5; i++)
    {
        if (arr1[i] == target1)
        {
            index1 = i;
            break;
        }
    }

    if (index1 != -1)
        cout << "Element Found at Index: " << index1 << endl;
    else
        cout << "Element Not Found" << endl;


    // Example 2: Count Occurrences
    int arr2[6] = {10, 20, 20, 30, 20, 40};
    int target2 = 20;
    int count = 0;

    for (int i = 0; i < 6; i++)
    {
        if (arr2[i] == target2)
            count++;
    }

    cout << "Total Occurrences: " << count << endl;


    // Example 3: Find All Occurrences
    int arr3[5] = {5, 10, 5, 20, 5};
    int target3 = 5;

    cout << "Found at Index: ";

    for (int i = 0; i < 5; i++)
    {
        if (arr3[i] == target3)
            cout << i << " ";
    }
    cout << endl;


    // Example 4: Binary Search (sorted array)
    int arr4[7] = {10, 20, 30, 40, 50, 60, 70};
    int target4 = 50;
    int left = 0, right = 6;
    int index4 = -1;

    while (left <= right)
    {
        int mid = left + (right - left) / 2;

        if (arr4[mid] == target4)
        {
            index4 = mid;
            break;
        }
        else if (arr4[mid] < target4)
            left = mid + 1;
        else
            right = mid - 1;
    }

    if (index4 != -1)
        cout << "Binary Search Found at Index: " << index4 << endl;
    else
        cout << "Element Not Found" << endl;

    return 0;
}