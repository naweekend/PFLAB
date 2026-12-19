#include <iostream>
using namespace std;

int main()
{
    float v1, v2, v3, v4;
    float *p1 = &v1;
    float *p2 = &v2;
    float *p3 = &v3;
    float *p4 = &v4;

    cout << "Enter four floating-point values: ";
    cin >> *p1 >> *p2 >> *p3 >> *p4;

    cout << "\nValues and their memory addresses (via pointers):\n";
    cout << "Value 1: " << *p1 << " | Address: " << p1 << endl;
    cout << "Value 2: " << *p2 << " | Address: " << p2 << endl;
    cout << "Value 3: " << *p3 << " | Address: " << p3 << endl;
    cout << "Value 4: " << *p4 << " | Address: " << p4 << endl;

    return 0;
}