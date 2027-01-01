#include <iostream>
using namespace std;

int main()
{
    // Example 1: Print Numbers 1 to 10
    int i = 1;

    while (i <= 10)
    {
        cout << i << " ";
        i++;
    }

    cout << endl << endl;


    // Example 2: Reverse Counting
    int j = 10;

    while (j >= 1)
    {
        cout << j << " ";
        j--;
    }

    cout << endl << endl;


    // Example 3: Even Numbers
    int even = 2;

    while (even <= 20)
    {
        cout << even << " ";
        even += 2;
    }

    cout << endl << endl;


    // Example 4: Odd Numbers
    int odd = 1;

    while (odd <= 20)
    {
        cout << odd << " ";
        odd += 2;
    }

    cout << endl << endl;


    // Example 5: Sum of Numbers
    int num = 1;
    int sum = 0;

    while (num <= 10)
    {
        sum += num;
        num++;
    }

    cout << "Sum: " << sum << endl << endl;


    // Example 6: Multiplication Table
    int table = 7;
    int count = 1;

    while (count <= 10)
    {
        cout << table << " x " << count
             << " = " << table * count << endl;

        count++;
    }


    // Example 7: Factorial
    int n = 5;
    int factorial = 1;

    while (n >= 1)
    {
        factorial *= n;
        n--;
    }

    cout << "Factorial: " << factorial << endl << endl;


    // Example 8: Count Digits
    int number = 12345;
    int digits = 0;

    while (number > 0)
    {
        digits++;
        number /= 10;
    }

    cout << "Total Digits: " << digits << endl << endl;


    // Example 9: Sum of Digits
    int value = 12345;
    int digitSum = 0;

    while (value > 0)
    {
        digitSum += value % 10;
        value /= 10;
    }

    cout << "Sum of Digits: " << digitSum << endl << endl;


    // Example 10: Reverse a Number
    int original = 1234;
    int reverse = 0;

    while (original > 0)
    {
        int remainder = original % 10;

        reverse = reverse * 10 + remainder;

        original /= 10;
    }

    cout << "Reversed Number: " << reverse << endl;

    return 0;
}