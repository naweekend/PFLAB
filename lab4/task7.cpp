#include <iostream>
using namespace std;

int main()
{
    int choice;
    double a, b;

    do
    {
        cout << endl
             << "===== CALCULATOR MENU =====" << endl
             << "1. Addition (+)" << endl
             << "2. Subtraction (-)" << endl
             << "3. Multiplication (*)" << endl
             << "4. Division (/)" << endl
             << "5. Exit" << endl
             << "Enter your choice: ";
        cin >> choice;

        if (choice == 5)
        {
            cout << "Goodbye!" << endl;
            break;
        }
        if (choice < 1 || choice > 5)
        {
            cout << "Invalid choice. Try again." << endl;
            continue;
        }

        cout << "Enter operand 1: ";
        cin >> a;
        cout << "Enter operand 2: ";
        cin >> b;

        switch (choice)
        {
        case 1:
            cout << "The result of " << a << "+" << b << " is " << a + b << endl;
            break;
        case 2:
            cout << "The result of " << a << "-" << b << " is " << a - b << endl;
            break;
        case 3:
            cout << "The result of " << a << "*" << b << " is " << a * b << endl;
            break;
        case 4:
            if (b != 0)
                cout << "The result of " << a << "/" << b << " is " << a / b << endl;
            else
                cout << "Error: division by zero." << endl;
            break;
        }
    } while (choice != 5);

    return 0;
}
