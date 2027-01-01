#include <iostream>
using namespace std;

int main()
{
    // Example 1: Simple Break
    for (int i = 1; i <= 10; i++)
    {
        if (i == 5)
            break;
        cout << i << " ";
    }
    cout << endl;


    // Example 2: Stop at 7
    for (int i = 1; i <= 10; i++)
    {
        cout << i << " ";
        if (i == 7)
            break;
    }
    cout << endl;


    // Example 3: First Divisible by 4
    for (int i = 1; i <= 20; i++)
    {
        if (i % 4 == 0)
        {
            cout << i << endl;
            break;
        }
    }


    // Example 4: Break in While Loop
    int j = 1;

    while (j <= 10)
    {
        if (j == 6)
            break;
        cout << j << " ";
        j++;
    }
    cout << endl;


    // Example 5: Simple Continue
    for (int i = 1; i <= 5; i++)
    {
        if (i == 3)
            continue;
        cout << i << " ";
    }
    cout << endl;


    // Example 6: Skip Even Numbers
    for (int i = 1; i <= 10; i++)
    {
        if (i % 2 == 0)
            continue;
        cout << i << " ";
    }
    cout << endl;


    // Example 7: Skip Multiples of 3
    for (int i = 1; i <= 15; i++)
    {
        if (i % 3 == 0)
            continue;
        cout << i << " ";
    }
    cout << endl;


    // Example 8: Nested Loops
    for (int i = 1; i <= 3; i++)
    {
        for (int k = 1; k <= 5; k++)
        {
            if (k == 2)
                continue;
            if (k == 4)
                break;
            cout << k << " ";   // har line par: 1 3
        }
        cout << endl;
    }

    return 0;
}