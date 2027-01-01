#include <iostream>
using namespace std;

int main()
{
    // Example 1: Day of the Week
    int day = 3;

    switch (day)
    {
        case 1:
            cout << "Monday" << endl;
            break;

        case 2:
            cout << "Tuesday" << endl;
            break;

        case 3:
            cout << "Wednesday" << endl;
            break;

        case 4:
            cout << "Thursday" << endl;
            break;

        case 5:
            cout << "Friday" << endl;
            break;

        case 6:
            cout << "Saturday" << endl;
            break;

        case 7:
            cout << "Sunday" << endl;
            break;

        default:
            cout << "Invalid Day" << endl;
    }


    // Example 2: Simple Calculator
    int a = 20, b = 5;
    char op = '+';

    switch (op)
    {
        case '+':
            cout << "Addition: " << a + b << endl;
            break;

        case '-':
            cout << "Subtraction: " << a - b << endl;
            break;

        case '*':
            cout << "Multiplication: " << a * b << endl;
            break;

        case '/':
            cout << "Division: " << a / b << endl;
            break;

        default:
            cout << "Invalid Operator" << endl;
    }


    // Example 3: Vowel Check
    char ch = 'e';

    switch (ch)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            cout << "Character is Vowel" << endl;
            break;

        default:
            cout << "Character is Consonant" << endl;
    }


    // Example 4: Grade System
    char grade = 'B';

    switch (grade)
    {
        case 'A':
            cout << "Excellent" << endl;
            break;

        case 'B':
            cout << "Very Good" << endl;
            break;

        case 'C':
            cout << "Good" << endl;
            break;

        case 'D':
            cout << "Needs Improvement" << endl;
            break;

        case 'F':
            cout << "Failed" << endl;
            break;

        default:
            cout << "Invalid Grade" << endl;
    }


    // Example 5: Month and Season
    int month = 4;

    switch (month)
    {
        case 3:
        case 4:
        case 5:
            cout << "Spring Season" << endl;
            break;

        case 6:
        case 7:
        case 8:
            cout << "Summer Season" << endl;
            break;

        case 9:
        case 10:
        case 11:
            cout << "Autumn Season" << endl;
            break;

        case 12:
        case 1:
        case 2:
            cout << "Winter Season" << endl;
            break;

        default:
            cout << "Invalid Month" << endl;
    }


    // Example 6: Number to Word
    int number = 4;

    switch (number)
    {
        case 1:
            cout << "One" << endl;
            break;

        case 2:
            cout << "Two" << endl;
            break;

        case 3:
            cout << "Three" << endl;
            break;

        case 4:
            cout << "Four" << endl;
            break;

        case 5:
            cout << "Five" << endl;
            break;

        default:
            cout << "Invalid Number" << endl;
    }


    // Example 7: Traffic Light
    char light = 'G';

    switch (light)
    {
        case 'R':
            cout << "Stop" << endl;
            break;

        case 'Y':
            cout << "Wait" << endl;
            break;

        case 'G':
            cout << "Go" << endl;
            break;

        default:
            cout << "Invalid Signal" << endl;
    }


    // Example 8: Menu Selection
    int choice = 2;

    switch (choice)
    {
        case 1:
            cout << "Pizza Selected" << endl;
            break;

        case 2:
            cout << "Burger Selected" << endl;
            break;

        case 3:
            cout << "Sandwich Selected" << endl;
            break;

        default:
            cout << "Invalid Choice" << endl;
    }

    return 0;
}