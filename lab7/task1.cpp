#include <iostream>
using namespace std;

void printGreater(int a, int b)
{
    if (a > b)
        cout << "Greater number: " << a << endl;
    else if (b > a)
        cout << "Greater number: " << b << endl;
    else
        cout << "Both numbers are equal." << endl;
}

int main()
{
    int x, y;
    cout << "Enter two numbers: ";
    cin >> x >> y;
    printGreater(x, y);
    return 0;
}
