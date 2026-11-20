#include <iostream>
using namespace std;

int reverseNumber(int n) {
    int rev = 0;
    while (n > 0) {
        int d = n % 10;
        rev = rev * 10 + d;
        n /= 10;
    }
    return rev;
}

int main() {
    int value;
    cout << "Enter an integer: ";
    cin >> value;

    cout << "Reversed number: " << reverseNumber(value) << endl;

    return 0;
}
