#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter an integer: ";
    cin >> n;

    if (n > 0)
        cout << n << " is Positive" << endl;
    if (n < 0)
        cout << n << " is Negative" << endl;
    if (n == 0)
        cout << n << " is Zero (neither positive nor negative)" << endl;
    if (n % 2 == 0)
        cout << n << " is Even" << endl;
    if (n % 2 != 0)
        cout << n << " is Odd" << endl;

    return 0;
}
