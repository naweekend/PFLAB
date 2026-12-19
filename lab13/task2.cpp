#include <iostream>
using namespace std;

void printDecreasing(int n)
{
    if (n < 1)
        return;
    cout << n << " ";
    printDecreasing(n - 1);
}

int main()
{
    int num;
    cout << "Enter an integer: ";
    cin >> num;

    printDecreasing(num);
    cout << endl;
    return 0;
}