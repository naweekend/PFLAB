#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    short N;
    cout << "Enter number of records to retrieve (max 10): ";
    cin >> N;
    if (N > 10 || N < 0)
    {
        cout << "Wrong amount entered!" << endl;
        return 0;
    }

    fstream students_file;
    students_file.open("students.txt", ios::in);

    if (!students_file)
    {
        cout << "File not created!" << endl;
        return 0;
    }

    char ch;
    short currentLines = 0;
    while (currentLines < N)
    {
        students_file.get(ch);
        if (ch == '\n')
            currentLines++;
        cout << ch;
    }

    students_file.close();
}