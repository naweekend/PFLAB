#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    string subjects[5];
    for (int i = 0; i < 5; i++)
    {
        cout << "Enter subject name: ";
        cin >> subjects[i];
    }

    fstream subjects_file;
    subjects_file.open("subject.txt", ios::out);
    for (int i = 0; i < 5; i++)
    {
        subjects_file << subjects[i] << "\n";
    }
    subjects_file.close();
}