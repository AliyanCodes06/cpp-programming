#include <iostream>
#include <string>
using namespace std;

int main()
{
    // Example 1: Even or Odd
    int num1 = 15;

    if (num1 % 2 == 0)
    {
        cout << "Number is Even" << endl;
    }
    else
    {
        cout << "Number is Odd" << endl;
    }


    // Example 2: Positive or Non-Positive
    int num2 = -10;

    if (num2 > 0)
    {
        cout << "Number is Positive" << endl;
    }
    else
    {
        cout << "Number is Non-Positive" << endl;
    }


    // Example 3: Pass or Fail
    int marks = 45;

    if (marks >= 50)
    {
        cout << "You Passed" << endl;
    }
    else
    {
        cout << "You Failed" << endl;
    }


    // Example 4: Voting Eligibility
    int age = 16;

    if (age >= 18)
    {
        cout << "Eligible for Voting" << endl;
    }
    else
    {
        cout << "Not Eligible for Voting" << endl;
    }


    // Example 5: Greater Number
    int a = 10;
    int b = 20;

    if (a > b)
    {
        cout << "A is Greater" << endl;
    }
    else
    {
        cout << "B is Greater or Equal" << endl;
    }


    // Example 6: Divisible by 5
    int num3 = 22;

    if (num3 % 5 == 0)
    {
        cout << "Divisible by 5" << endl;
    }
    else
    {
        cout << "Not Divisible by 5" << endl;
    }


    // Example 7: Vowel or Consonant
    char ch = 'e';

    if (ch == 'a' || ch == 'e' || ch == 'i' ||
        ch == 'o' || ch == 'u')
    {
        cout << "Character is Vowel" << endl;
    }
    else
    {
        cout << "Character is Consonant" << endl;
    }


    // Example 8: Temperature
    int temperature = 35;

    if (temperature >= 30)
    {
        cout << "Weather is Hot" << endl;
    }
    else
    {
        cout << "Weather is Normal or Cool" << endl;
    }


    // Example 9: Password Check
    string password = "12345";
    string correctPassword = "12345";

    if (password == correctPassword)
    {
        cout << "Correct Password" << endl;
    }
    else
    {
        cout << "Incorrect Password" << endl;
    }


    // Example 10: Marks Performance
    int score = 65;

    if (score >= 80)
    {
        cout << "Good Performance" << endl;
    }
    else
    {
        cout << "Keep Practicing" << endl;
    }

    return 0;
}