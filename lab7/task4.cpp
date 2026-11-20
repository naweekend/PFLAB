#include <iostream>
using namespace std;

double power(double a, int b)
{
    double result = 1;
    for (int i = 0; i < b; i++)
        result *= a;
    return (b < 0) ? 1 / result : result;
}

int main()
{
    double a;
    int b;
    cout << "Enter base (a): ";
    cin >> a;
    cout << "Enter exponent (b): ";
    cin >> b;
    cout << a << "^" << b << " = " << power(a, b) << endl;
    return 0;
}
