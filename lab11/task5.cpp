#include <iostream>
#include <string>
using namespace std;

int main()
{
    string str;
    string *ptr = &str;

    cout << "Enter a string: ";
    getline(cin, str);

    cout << "You entered: " << *ptr << endl;
    return 0;
}