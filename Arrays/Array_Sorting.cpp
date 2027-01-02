#include <iostream>
#include <utility>
using namespace std;

int main()
{
    // Example 1: Bubble Sort (Ascending)
    int a[5] = {5, 2, 8, 1, 3};

    for (int i = 0; i < 4; i++)
        for (int j = 0; j < 4 - i; j++)
            if (a[j] > a[j + 1])
                swap(a[j], a[j + 1]);

    for (int i = 0; i < 5; i++)
        cout << a[i] << " ";
    cout << endl;


    // Example 2: Bubble Sort (Descending)
    int b[5] = {5, 2, 8, 1, 3};

    for (int i = 0; i < 4; i++)
        for (int j = 0; j < 4 - i; j++)
            if (b[j] < b[j + 1])
                swap(b[j], b[j + 1]);

    for (int i = 0; i < 5; i++)
        cout << b[i] << " ";
    cout << endl;


    // Example 3: Selection Sort
    int c[5] = {64, 25, 12, 22, 11};

    for (int i = 0; i < 4; i++)
    {
        int min = i;

        for (int j = i + 1; j < 5; j++)
            if (c[j] < c[min])
                min = j;

        swap(c[i], c[min]);
    }

    for (int i = 0; i < 5; i++)
        cout << c[i] << " ";
    cout << endl;


    // Example 4: Insertion Sort
    int d[5] = {9, 5, 1, 4, 3};

    for (int i = 1; i < 5; i++)
        for (int j = i; j > 0 && d[j] < d[j - 1]; j--)
            swap(d[j], d[j - 1]);

    for (int i = 0; i < 5; i++)
        cout << d[i] << " ";
    cout << endl;

    return 0;
}