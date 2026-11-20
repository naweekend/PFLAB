#include <iostream>
using namespace std;

void printValue(int v) {
    cout << "Integer value: " << v << endl;
}

void printValue(float v) {
    cout << "Float value: " << v << endl;
}

void printValue(char v) {
    cout << "Character value: " << v << endl;
}

int main() {
    printValue(42);
    printValue(3.14f);
    printValue('A');

    return 0;
}
