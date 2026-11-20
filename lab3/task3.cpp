#include <iostream>
using namespace std;

int main()
{
    int code;
    cout << "Enter a code: ";
    cin >> code;

    if (code == 1)
        cout << "You would go to Heaven." << endl;
    else
    {
        if (code == 2)
            cout << "The Hell was created within your mind." << endl;
        else
            cout << "Your Mother Earth is waiting for you." << endl;
    }

    return 0;
}
