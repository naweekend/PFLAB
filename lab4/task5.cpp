#include <iostream>
using namespace std;

int main()
{
    int code;
    cout << "Enter system code: ";
    cin >> code;

    switch (code)
    {
    case 100:
        cout << "Normal speed range" << endl;
        break;
    case 101:
        cout << "Over-speed warning" << endl;
        break;
    case 88:
        cout << "Low Oil Pressure" << endl;
        break;
    case 187:
        cout << "Engine Failure" << endl;
        break;
    default:
        cout << "Unknown code" << endl;
        break;
    }
    return 0;
}
