#include <iostream>
using namespace std;

bool checkPrime(int x)
{
    if (x <= 1)
        return false;

    for (int i = 2; i <= x - 1; i++)
    {
        if (x % i == 0)
        {
            return false;
        }
    }

    return true;
}

int main()
{
    int number;
    cout << "Enter a number: ";
    cin >> number;

    if (checkPrime(number))
    {
        cout << number << " is a prime number." << endl;
    }
    else
    {
        cout << number << " is not a prime number." << endl;
    }

    return 0;
}
