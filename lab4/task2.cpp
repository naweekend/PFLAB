#include <iostream>
using namespace std;

int main()
{
    double a, b;
    char op;

    cout << "Enter operand 1: ";
    cin >> a;
    cout << "Enter operand 2: ";
    cin >> b;
    cout << "Enter operation: ";
    cin >> op;

    switch (op)
    {
    case '+':
        cout << "The result of " << a << "+" << b << " is " << a + b << endl;
        break;
    case '-':
        cout << "The result of " << a << "-" << b << " is " << a - b << endl;
        break;
    case '*':
        cout << "The result of " << a << "*" << b << " is " << a * b << endl;
        break;
    case '/':
        if (b != 0)
            cout << "The result of " << a << "/" << b << " is " << a / b << endl;
        else
            cout << "Error: division by zero." << endl;
        break;
    default:
        cout << "Invalid operation." << endl;
        break;
    }
    return 0;
}
