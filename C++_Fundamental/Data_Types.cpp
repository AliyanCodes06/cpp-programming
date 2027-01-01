#include <iostream>
using namespace std;

// Example 10: Void
void showMessage()
{
    cout << "Void function returns nothing." << endl;
}

int main()
{
    // Example 1: Short Integer
    short a = 120;
    cout << "Short: " << a << endl;

    // Example 2: Integer
    int b = 1000;
    cout << "Int: " << b << endl;

    // Example 3: Long Integer
    long c = 100000L;
    cout << "Long: " << c << endl;

    // Example 4: Float
    float e = 12.5f;
    cout << "Float: " << e << endl;

    // Example 5: Double
    double f = 123.456;
    cout << "Double: " << f << endl;

    // Example 6: Long Double
    long double g = 789.123L;
    cout << "Long Double: " << g << endl;

    // Example 7: Character
    char grade = 'A';
    cout << "Character: " << grade << endl;

    // Example 8: Boolean
    bool passed = true;
    cout << "Boolean: " << boolalpha << passed << endl;

    // Example 9: String
    string name = "Aliyan Khan";
    cout << "String: " << name << endl;

    showMessage();

    return 0;
}

