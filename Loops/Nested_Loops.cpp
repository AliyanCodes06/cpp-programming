#include <iostream>
using namespace std;

int main()
{
    // Example 1: Square Star Pattern
    cout << "Square Pattern:" << endl;

    for (int i = 1; i <= 4; i++)
    {
        for (int j = 1; j <= 4; j++)
        {
            cout << "* ";
        }
        cout << endl;
    }


    // Example 2: Right Triangle
    cout << "\nRight Triangle:" << endl;

    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << "* ";
        }
        cout << endl;
    }


    // Example 3: Inverted Triangle
    cout << "\nInverted Triangle:" << endl;

    for (int i = 5; i >= 1; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << "* ";
        }
        cout << endl;
    }


    // Example 4: Number Triangle
    cout << "\nNumber Triangle:" << endl;

    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << j << " ";
        }
        cout << endl;
    }


    // Example 5: Repeated Number Triangle
    cout << "\nRepeated Number Triangle:" << endl;

    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << i << " ";
        }
        cout << endl;
    }


    // Example 6: Continuous Number Triangle
    cout << "\nContinuous Number Triangle:" << endl;

    int num = 1;

    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << num << " ";
            num++;
        }
        cout << endl;
    }


    // Example 7: Hollow Square Pattern
    cout << "\nHollow Square:" << endl;

    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= 5; j++)
        {
            if (i == 1 || i == 5 || j == 1 || j == 5)
            {
                cout << "* ";
            }
            else
            {
                cout << "  ";
            }
        }
        cout << endl;
    }


    // Example 8: Pyramid Pattern
    cout << "\nPyramid Pattern:" << endl;

    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= 5 - i; j++)
        {
            cout << " ";
        }

        for (int j = 1; j <= 2 * i - 1; j++)
        {
            cout << "*";
        }

        cout << endl;
    }


    // Example 9: Multiplication Grid
    cout << "\nMultiplication Grid:" << endl;

    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= 5; j++)
        {
            cout << i * j << "\t";
        }
        cout << endl;
    }

    return 0;
}