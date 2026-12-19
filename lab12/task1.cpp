#include <iostream>
using namespace std;

struct student
{
    int rollNo;
    int marks;
    float average;
    char grade;
};

int main()
{
    student s;

    cout << "Enter roll no: ";
    cin >> s.rollNo;
    cout << "Enter marks: ";
    cin >> s.marks;
    cout << "Enter average: ";
    cin >> s.average;
    cout << "Enter grade: ";
    cin >> s.grade;

    cout << "Roll No: " << s.rollNo << endl;
    cout << "Marks: " << s.marks << endl;
    cout << "Average: " << s.average << endl;
    cout << "Grade: " << s.grade << endl;
    return 0;
}