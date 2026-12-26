#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    fstream one;
    fstream two;
    one.open("one.txt", ios::in);
    two.open("two.txt", ios::out);

    if (!one)
    {
        cout << "one.txt not found!" << endl;
        return 0;
    }

    char letter;
    if (two)
    {
        while (true)
        {
            one.get(letter);

            if (one.eof())
                break;

            two << (char)toupper(letter);
        }
    }

    one.close();
    two.close();
}