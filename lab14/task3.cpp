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

    string word;
    if (two)
    {
        while (true)
        {
            one >> word;

            if (one.eof())
                break;

            if (word[0] == 'a' || word[0] == 'e' || word[0] == 'i' || word[0] == 'o' || word[0] == 'u')
                two << word << " ";
        }
    }

    one.close();
    two.close();
}