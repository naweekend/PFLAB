#include <iostream>
using namespace std;

bool perfect(int n)
{
    int sum = 0;
    for (int i = 1; i < n; i++)
        if (n % i == 0)
            sum += i;
    return sum == n;
}

int main()
{
    cout << "Perfect numbers between 1 and 1000:" << endl;
    for (int i = 1; i <= 1000; i++)
        if (perfect(i))
            cout << i << endl;
    return 0;
}
