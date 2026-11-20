#include <iostream>
using namespace std;

double calculatePower(double b, int e) {
    double res = 1.0;
    for (int k = 0; k < e; k++) {
        res *= b;
    }
    return res;
}

int main() {
    double baseVal;
    int expo;
    cout << "Enter base and exponent: ";
    cin >> baseVal >> expo;

    cout << baseVal << "^" << expo << " = " << calculatePower(baseVal, expo) << endl;

    return 0;
}
