#include <iostream>
using namespace std;

int main()
{
    // Example 1: Implicit Type Conversion
    int a = 10;
    double b = a;

    cout << "Integer: " << a << endl;
    cout << "Double: " << b << endl;


    // Example 2: Explicit Type Conversion
    double num = 15.75;
    int result = static_cast<int>(num);

    cout << "Original Value: " << num << endl;
    cout << "Converted Value: " << result << endl;


    // Example 3: Integer to Float
    int x = 25;
    float y = static_cast<float>(x);

    cout << "Integer: " << x << endl;
    cout << "Float: " << y << endl;


    // Example 4: Float to Integer
    float marks = 85.9;
    int convertedMarks = static_cast<int>(marks);

    cout << "Original Marks: " << marks << endl;
    cout << "Converted Marks: " << convertedMarks << endl;


    // Example 5: Double to Integer
    double price = 99.99;
    int newPrice = static_cast<int>(price);

    cout << "Original Price: " << price << endl;
    cout << "New Price: " << newPrice << endl;


    // Example 6: Character to Integer
    char grade = 'A';
    int value = static_cast<int>(grade);

    cout << "Character: " << grade << endl;
    cout << "Integer Value: " << value << endl;


    // Example 7: Integer to Character
    int number = 66;
    char letter = static_cast<char>(number);

    cout << "Integer: " << number << endl;
    cout << "Character: " << letter << endl;


    // Example 8: Type Casting in Calculation
    int num1 = 7;
    int num2 = 2;

    double result1 = num1 / num2;
    double result2 = static_cast<double>(num1) / num2;

    cout << "Normal Division: " << result1 << endl;
    cout << "Type Casting Division: " << result2 << endl;

    return 0;
}