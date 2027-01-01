#include <iostream>
using namespace std;

int main()
{
    // Example 1: Print 1 to 10
    for (int i = 1; i <= 10; i++)
        cout << i << " ";
    cout << endl;


    // Example 2: Even Numbers
    for (int i = 2; i <= 20; i += 2)
        cout << i << " ";
    cout << endl;


    // Example 3: Odd Numbers
    for (int i = 1; i <= 20; i += 2)
        cout << i << " ";
    cout << endl;


    // Example 4: Reverse Counting
    for (int i = 10; i >= 1; i--)
        cout << i << " ";
    cout << endl;


    // Example 5: Table of 5
    for (int i = 1; i <= 10; i++)
        cout << "5 x " << i << " = " << 5 * i << endl;


    // Example 6: Sum of Numbers
    int sum = 0;

    for (int i = 1; i <= 10; i++)
        sum += i;

    cout << "Sum: " << sum << endl;


    // Example 7: Factorial
    int fact = 1;

    for (int i = 1; i <= 5; i++)
        fact *= i;

    cout << "Factorial: " << fact << endl;


    // Example 8: Sum of Squares
    int squareSum = 0;

    for (int i = 1; i <= 5; i++)
        squareSum += i * i;

    cout << "Sum of Squares: " << squareSum << endl;


    // Example 9: Alphabets A to Z
    for (char ch = 'A'; ch <= 'Z'; ch++)
        cout << ch << " ";
    cout << endl;

    return 0;
}