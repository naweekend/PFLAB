#include <iostream>
using namespace std;

int main()
{
    int units;
    double rate, bill;

    cout << "Enter units consumed: ";
    cin >> units;

    if (units < 0)
    {
        cout << "Invalid number of units." << endl;
        return 0;
    }

    if (units <= 100)
        rate = 10;
    else if (units <= 200)
        rate = 15;
    else
        rate = 20;

    bill = units * rate;
    cout << "Rate per unit: Rs. " << rate << endl;
    cout << "Total bill: Rs. " << bill << endl;

    return 0;
}
