#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    int num = 10;
    char ch = 'A';
    float pi = 3.14159;

    fstream file;
    file.open("task1.txt", ios::out);

    if (!file)
    {
        cout << "File not created!";
    }
    else
    {
        cout << "File created successfully!";
        file << "INTEGER" << " " << num;
        file << "\nCHARACTER" << " " << ch;
        file << "\nFLOAT" << " " << pi;
        file.close();
    }
}