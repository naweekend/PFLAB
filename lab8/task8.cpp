#include <iostream>
using namespace std;

int calculate(int x, int y) {
    return x + y;
}

int calculate(int x, int y, char sym) {
    if (sym == '*') return x * y;
    return x + y;
}

int calculate(int x, int y, int z) {
    return x + y + z;
}

float calculate(float x, float y) {
    return x + y;
}

int main() {
    cout << "1. Sum of two integers (3 + 4) = " << calculate(3, 4) << endl;
    cout << "2. Product of two integers (3 * 4) = " << calculate(3, 4, '*') << endl;
    cout << "3. Sum of three integers (1 + 2 + 3) = " << calculate(1, 2, 3) << endl;
    cout << "4. Sum of two floats (2.5f + 3.1f) = " << calculate(2.5f, 3.1f) << endl;

    return 0;
}
