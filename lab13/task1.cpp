#include <iostream>
using namespace std;

int power(int base, int exp)
{
    if (exp == 0)
        return 1;
    return base * power(base, exp - 1);
}

int main()
{
    int a, b;
    cout << "Enter base and exponent: ";
    cin >> a >> b;

    cout << a << "^" << b << " = " << power(a, b) << endl;
    return 0;
}