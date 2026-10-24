#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    int factorialFor = 1;

    // for loop
    for (int i = 1; i <= num; i++) {
        factorialFor *= i;
    }

    // while loop
    int factorialWhile = 1;

    int j = 1;
    while (j <= num) {
        factorialWhile *= j;
        j++;
    }

    // do while loop
    int k = 1;
    int factorialDoWhile = 1;

    do {
        factorialDoWhile *= k;
        k++;
    } while (k <= num);

    cout << "Factorial of " << num << " using for is " << factorialFor << endl;
    cout << "Factorial of " << num << " using while is " << factorialWhile << endl;
    cout << "Factorial of " << num << " using do while is " << factorialDoWhile << endl;
}