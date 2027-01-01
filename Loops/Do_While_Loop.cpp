#include <iostream>
using namespace std;

int main()
{
    // Example 1: Print Numbers 1 to 10
    int i = 1;

    do
    {
        cout << i << " ";
        i++;
    }
    while (i <= 10);

    cout << endl << endl;


    // Example 2: Reverse Counting
    int j = 10;

    do
    {
        cout << j << " ";
        j--;
    }
    while (j >= 1);

    cout << endl << endl;


    // Example 3: Even Numbers
    int even = 2;

    do
    {
        cout << even << " ";
        even += 2;
    }
    while (even <= 20);

    cout << endl << endl;


    // Example 4: Odd Numbers
    int odd = 1;

    do
    {
        cout << odd << " ";
        odd += 2;
    }
    while (odd <= 19);

    cout << endl << endl;


    // Example 5: Sum of Numbers
    int num = 1;
    int sum = 0;

    do
    {
        sum += num;
        num++;
    }
    while (num <= 10);

    cout << "Sum: " << sum << endl << endl;


    // Example 6: Multiplication Table
    int table = 5;
    int count = 1;

    do
    {
        cout << table << " x " << count
             << " = " << table * count << endl;

        count++;
    }
    while (count <= 10);


    // Example 7: Factorial
    int n = 5;
    int factorial = 1;

    do
    {
        factorial *= n;
        n--;
    }
    while (n >= 1);

    cout << "Factorial: " << factorial << endl << endl;


    // Example 8: Count Digits
    int number = 12345;
    int digits = 0;

    do
    {
        digits++;
        number /= 10;
    }
    while (number > 0);

    cout << "Total Digits: " << digits << endl << endl;


    // Example 9: Sum of Digits
    int value = 12345;
    int digitSum = 0;

    do
    {
        digitSum += value % 10;
        value /= 10;
    }
    while (value > 0);

    cout << "Sum of Digits: " << digitSum << endl << endl;


    // Example 10: Execute at Least Once
    int x = 10;

    do
    {
        cout << "Do While Executed Once!" << endl;
        x++;
    }
    while (x <= 5);

    return 0;
}