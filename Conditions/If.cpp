#include <iostream>
using namespace std;

int main()
{
    // Example 1: Check Positive Number
    int num1 = 10;

    if (num1 > 0)
    {
        cout << "Number is Positive" << endl;
    }


    // Example 2: Check Negative Number
    int num2 = -5;

    if (num2 < 0)
    {
        cout << "Number is Negative" << endl;
    }


    // Example 3: Check Even Number
    int num3 = 12;

    if (num3 % 2 == 0)
    {
        cout << "Number is Even" << endl;
    }


    // Example 4: Check Voting Age
    int age = 20;

    if (age >= 18)
    {
        cout << "Eligible for Voting" << endl;
    }


    // Example 5: Check Passing Marks
    int marks = 75;

    if (marks >= 50)
    {
        cout << "You Passed" << endl;
    }


    // Example 6: Divisible by 5
    int num4 = 25;

    if (num4 % 5 == 0)
    {
        cout << "Number is Divisible by 5" << endl;
    }


    // Example 7: Find Greater Number
    int a = 30;
    int b = 20;

    if (a > b)
    {
        cout << "A is Greater" << endl;
    }


    // Example 8: Check Number Range
    int num5 = 50;

    if (num5 >= 1 && num5 <= 100)
    {
        cout << "Number is Between 1 and 100" << endl;
    }


    // Example 9: Check Character
    char grade = 'A';

    if (grade == 'A')
    {
        cout << "Excellent Grade" << endl;
    }


    // Example 10: Check Temperature
    int temperature = 35;

    if (temperature > 30)
    {
        cout << "Weather is Hot" << endl;
    }

    return 0;
}