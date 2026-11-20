#include <iostream>
using namespace std;

int fibonacci(int n)
{
    if (n <= 0)
        return -1;
    if (n == 1)
        return 0;
    if (n == 2)
        return 1;

    int prev = 0, curr = 1, nxt = 0;
    for (int i = 3; i <= n; i++)
    {
        nxt = prev + curr;
        prev = curr;
        curr = nxt;
    }
    return curr;
}

int main()
{
    int term;
    cout << "Enter the term number (n) for Fibonacci series: ";
    cin >> term;

    int result = fibonacci(term);
    if (result != -1)
    {
        cout << "The " << term << "-th term of the Fibonacci series is: " << result << endl;
    }
    else
    {
        cout << "Invalid input! Please enter a positive integer." << endl;
    }

    return 0;
}
