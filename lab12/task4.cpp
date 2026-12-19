#include <iostream>
using namespace std;

struct dimension
{
    float length;
    float width;
};

struct results
{
    float area;
    float perimeter;
};

struct rectangle
{
    dimension dim;
    results res;
};

int main()
{
    rectangle r;

    cout << "Enter length and width: ";
    cin >> r.dim.length >> r.dim.width;

    r.res.area = r.dim.length * r.dim.width;
    r.res.perimeter = 2 * (r.dim.length + r.dim.width);

    cout << "Area: " << r.res.area << endl;
    cout << "Perimeter: " << r.res.perimeter << endl;
    return 0;
}