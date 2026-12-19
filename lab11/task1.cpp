#include <iostream>
using namespace std;

int main()
{
    int var1 = 0;
    int *ptr = &var1;

    var1 = 10;
    cout << var1 << endl;

    *ptr = 67;
    cout << *ptr << endl;
}