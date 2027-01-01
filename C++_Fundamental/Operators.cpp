#include <iostream>
#include <string>
using namespace std;

int main()
{
    // Example 1: Arithmetic Operators
    int a = 20;
    int b = 5;

    cout << "Addition: " << a + b << endl;
    cout << "Subtraction: " << a - b << endl;
    cout << "Multiplication: " << a * b << endl;
    cout << "Division: " << a / b << endl;
    cout << "Modulus: " << a % b << endl;


    // Example 2: Relational Operators
    int x = 10;
    int y = 20;

    cout << boolalpha;

    cout << "Equal: " << (x == y) << endl;
    cout << "Not Equal: " << (x != y) << endl;
    cout << "Greater: " << (x > y) << endl;
    cout << "Less: " << (x < y) << endl;
    cout << "Greater Equal: " << (x >= y) << endl;
    cout << "Less Equal: " << (x <= y) << endl;


    // Example 3: Logical Operators
    int age = 20;

    cout << "Logical AND: " << (age >= 18 && age <= 30) << endl;
    cout << "Logical OR: " << (age < 18 || age > 30) << endl;
    cout << "Logical NOT: " << !(age >= 18) << endl;


    // Example 4: Assignment Operators
    int num = 10;

    num += 5;
    cout << "Plus Equal: " << num << endl;

    num -= 3;
    cout << "Minus Equal: " << num << endl;

    num *= 2;
    cout << "Multiply Equal: " << num << endl;

    num /= 4;
    cout << "Divide Equal: " << num << endl;


    // Example 5: Increment and Decrement
    int count = 5;

    cout << "Original: " << count << endl;
    cout << "Pre Increment: " << ++count << endl;
    cout << "Post Increment: " << count++ << endl;
    cout << "After Increment: " << count << endl;
    cout << "Pre Decrement: " << --count << endl;
    cout << "Post Decrement: " << count-- << endl;


    // Example 6: Modulus Operator
    int n = 17;

    cout << "Remainder: " << n % 5 << endl;
    cout << "Even Check: " << (n % 2 == 0) << endl;
    cout << "Odd Check: " << (n % 2 != 0) << endl;


    // Example 7: Bitwise Operators
    int p = 5;
    int q = 3;

    cout << "Bitwise AND: " << (p & q) << endl;
    cout << "Bitwise OR: " << (p | q) << endl;
    cout << "Bitwise XOR: " << (p ^ q) << endl;
    cout << "Left Shift: " << (p << 1) << endl;
    cout << "Right Shift: " << (p >> 1) << endl;


    // Example 8: Ternary Operator
    int marks = 75;

    string result = (marks >= 50) ? "Pass" : "Fail";

    cout << "Result: " << result << endl;

    return 0;
}