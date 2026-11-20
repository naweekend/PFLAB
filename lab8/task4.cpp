#include <iostream>
using namespace std;

double area(double s) {
    return s * s;
}

double area(double l, double w) {
    return l * w;
}

int main() {
    double sq, len, wid;

    cout << "Enter side of the square: ";
    cin >> sq;
    cout << "Area of square: " << area(sq) << endl;

    cout << "\nEnter length and width of the rectangle: ";
    cin >> len >> wid;
    cout << "Area of rectangle: " << area(len, wid) << endl;

    return 0;
}
