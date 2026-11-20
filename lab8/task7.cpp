#include <iostream>
using namespace std;

int calculate(int x, int y) {
    return x + y;
}

int calculate(int x, int y, int z) {
    return x + y + z;
}

double calculate(double x, double y) {
    return x + y;
}

int main() {
    cout << "Sum of two integers (5 + 10): " << calculate(5, 10) << endl;
    cout << "Sum of three integers (2 + 4 + 6): " << calculate(2, 4, 6) << endl;
    cout << "Sum of two doubles (5.5 + 4.2): " << calculate(5.5, 4.2) << endl;

    return 0;
}
