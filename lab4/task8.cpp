#include <iostream>
#include <string>
using namespace std;

int main()
{
    const int VALID_ID = 1010;
    const int VALID_PASS = 6767;
    const string USER_NAME = "Charley Yang";

    int id;
    int password;

    cout << "Enter your ID: ";
    cin >> id;

    if (id == VALID_ID)
    {
        cout << "Enter your password: ";
        cin >> password;
        if (password == VALID_PASS)
            cout << "Welcome, " << USER_NAME << endl;
        else
            cout << "Incorrect Password" << endl;
    }
    else
    {
        cout << "Incorrect ID" << endl;
    }
    return 0;
}
