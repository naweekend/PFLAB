#include <iostream>
using namespace std;

int maximum(int p, int q) {
    return (p > q) ? p : q;
}

double maximum(double p, double q) {
    return (p > q) ? p : q;
}

int main() {
    int n1, n2;
    cout << "Enter two integers: ";
    cin >> n1 >> n2;
    cout << "Larger integer: " << maximum(n1, n2) << endl;

    double f1, f2;
    cout << "\nEnter two decimal numbers: ";
    cin >> f1 >> f2;
    cout << "Larger decimal number: " << maximum(f1, f2) << endl;

    return 0;
}
