#include <iostream>
using namespace std;

int main()
{
    int a, b, c;
    cout << "Enter three integers: ";
    cin >> a >> b >> c;

    int greatest;
    if (a >= b)
    {
        if (a >= c)
            greatest = a;
        else
            greatest = c;
    }
    else
    {
        if (b >= c)
            greatest = b;
        else
            greatest = c;
    }
    cout << "Greatest number (nested if-else): " << greatest << endl;

    if (a >= b && a >= c)
        cout << "Greatest number (logical operators): " << a << endl;
    else if (b >= a && b >= c)
        cout << "Greatest number (logical operators): " << b << endl;
    else
        cout << "Greatest number (logical operators): " << c << endl;

    return 0;
}
