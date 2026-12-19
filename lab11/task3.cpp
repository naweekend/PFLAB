#include <iostream>
using namespace std;

int main()
{
    int a, b, temp;
    int *p1 = &a, *p2 = &b;

    cout << "Enter two integers: ";
    cin >> a >> b;

    temp = *p1;
    *p1 = *p2;
    *p2 = temp;

    cout << "After swap: " << a << " " << b << endl;
    return 0;
}