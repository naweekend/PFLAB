#include <iostream>
using namespace std;

int smallest(int a, int b, int c)
{
    int m = a;
    if (b < m)
        m = b;
    if (c < m)
        m = c;
    return m;
}

int main()
{
    int a, b, c;
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;
    cout << "Smallest: " << smallest(a, b, c) << endl;
    return 0;
}
