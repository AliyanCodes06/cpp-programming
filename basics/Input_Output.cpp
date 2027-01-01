#include <iostream>
#include <string>
using namespace std;

int main()
{
    // Example 1: Simple Output
    cout << "Welcome to C++ Programming!" << endl;


    // Example 2: Integer Input
    int age;

    cout << "Enter your age: ";
    cin >> age;

    cout << "Your age is: " << age << endl;


    // Example 3: Multiple Inputs
    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "First number: " << a << endl;
    cout << "Second number: " << b << endl;


    // Example 4: Addition using Input
    cout << "Sum: " << a + b << endl;


    // Example 5: Float Input
    float marks;

    cout << "Enter your marks: ";
    cin >> marks;

    cout << "Your marks are: " << marks << endl;


    // Example 6: Character Input
    char grade;

    cout << "Enter your grade: ";
    cin >> grade;

    cout << "Your grade is: " << grade << endl;


    // Example 7: String Input
    string city;

    cout << "Enter your city: ";
    cin >> city;

    cout << "Your city is: " << city << endl;


    // Example 8: Full Name using getline()
    string name;

    cout << "Enter your full name: ";
    getline(cin >> ws, name);

    cout << "Your full name is: " << name << endl;
    
    return 0;
}