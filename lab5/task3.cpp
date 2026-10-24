#include <iostream>
using namespace std;

int main() {
    int sumFor = 0;

    // for loop
    for (int i = 1; i <= 50; i++) {
        if (i % 2 == 0) {
            continue;
        } else {
            sumFor += i;
        }
    }

    // while loop
    int sumWhile = 0;

    int j = 1;
    while (j <= 50) {
        if (j % 2 != 0) {
            sumWhile += j;
        }
        j++;
    }

    // do while loop
    int k = 1;
    int sumDoWhile = 0;

    do {
        if (k % 2 != 0) {
            sumDoWhile += k;
        }
        k++;
    } while (k <= 50);

    cout << "Sum off odd numbers up to 50 using for loop is is " << sumFor << endl;
    cout << "Sum off odd numbers up to 50 using while loop is is " << sumWhile << endl;
    cout << "Sum off odd numbers up to 50 using do while loop is is " << sumDoWhile << endl;
}