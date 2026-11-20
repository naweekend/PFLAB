#include <iostream>
using namespace std;

void slope()
{
    double x1, y1, x2, y2;
    cout << "Enter x1 y1: ";
    cin >> x1 >> y1;
    cout << "Enter x2 y2: ";
    cin >> x2 >> y2;

    if (x1 == x2)
    {
        if (y1 == y2)
            cout << "Both points are identical; slope is undefined." << endl;
        else
            cout << "Infinite slope" << endl;
    }
    else
    {
        double slope = (y2 - y1) / (x2 - x1);
        if (slope < 0)
            cout << "Negative slope" << endl;
        else if (slope == 0)
            cout << "Zero slope" << endl;
        else
            cout << "Positive slope" << endl;
    }
}

void characterType()
{
    char ch;
    cout << "Enter a character: ";
    cin >> ch;
    int ascii = (int)ch;

    // using if-else
    cout << "---------------- IF - ELSE ----------------" << endl;
    if (ascii >= 65 && ascii <= 90)
        cout << "Capital letter" << endl;
    else if (ascii >= 97 && ascii <= 122)
        cout << "Small case letter" << endl;
    else if (ascii >= 48 && ascii <= 57)
        cout << "Digit" << endl;
    else
        cout << "Special symbol" << endl;

    // using switch
    cout << "---------------- SWITCH ----------------" << endl;
    switch (ascii)
    {
    case 65 ... 90:
        cout << "Capital letter" << endl;
        break;
    case 97 ... 122:
        cout << "Small case letter" << endl;
        break;
    case 48 ... 57:
        cout << "Digit" << endl;
        break;
    default:
        cout << "Special symbol" << endl;
        break;
    }
}

int main()
{
    int choice;
    cout << "1. Slope of a line\n2. Character type\nChoose (1/2): ";
    cin >> choice;
    switch (choice)
    {
    case 1:
        slope();
        break;
    case 2:
        characterType();
        break;
    default:
        cout << "Invalid choice" << endl;
    }
    return 0;
}
