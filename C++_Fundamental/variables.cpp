#include <iostream>
using namespace std;

int main()
{
    // Example 1: Integer Variable
    int age = 18;
    cout << "Age: " << age << endl;

    // Example 2: Float Variable
    float marks = 85.5;
    cout << "Marks: " << marks << endl;

    // Example 3: Character Variable
    char grade = 'A';
    cout << "Grade: " << grade << endl;

    // Example 4: String Variable
    string name = "Aliyan";
    cout << "Name: " << name << endl;

    // Example 5: Boolean Variable
    bool passed = true;
    cout << "Passed: " << boolalpha << passed << endl;

    // Example 6: Multiple Variables
    int a = 10, b = 20, c = 30;
    cout << "A: " << a << endl;
    cout << "B: " << b << endl;
    cout << "C: " << c << endl;

    // Example 7: Updating Variable Value
    int number = 50;
    cout << "Before Update: " << number << endl;

    number = 100;
    cout << "After Update: " << number << endl;

    // Example 8: Swapping Two Variables
    int x = 5, y = 15;
    int temp = x;

    x = y;
    y = temp;

    cout << "After Swapping X: " << x << endl;
    cout << "After Swapping Y: " << y << endl;

    // Example 9: Variables in Calculations
    int num1 = 20;
    int num2 = 10;

    int sum = num1 + num2;
    int difference = num1 - num2;
    int product = num1 * num2;

    cout << "Sum: " << sum << endl;
    cout << "Difference: " << difference << endl;
    cout << "Product: " << product << endl;

    return 0;
}