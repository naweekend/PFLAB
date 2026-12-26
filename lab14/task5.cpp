#include <iostream>
#include <fstream>
using namespace std;

struct StudentData
{
    int rollNo;
    string firstName;
    string lastName;
    string dept;
    char section;
};

int main()
{
    StudentData students[10] = {
        {101, "Ali", "Khan", "CS", 'A'},
        {102, "Ayesha", "Ahmed", "CS", 'A'},
        {103, "Bilal", "Hussain", "SE", 'B'},
        {104, "Fatima", "Tariq", "EE", 'A'},
        {105, "Usman", "Malik", "CS", 'C'},
        {106, "Zainab", "Raza", "IT", 'B'},
        {107, "Hamza", "Shah", "ME", 'A'},
        {108, "Hira", "Nawaz", "SE", 'A'},
        {109, "Omar", "Farooq", "EE", 'C'},
        {110, "Sara", "Chaudhry", "IT", 'A'}};

    fstream students_file;
    students_file.open("students.txt", ios::out);

    for (int i = 0; i < 10; i++)
    {
        if (students_file)
        {
            students_file << "ROLL NO: " << students[i].rollNo << ", ";
            students_file << "FIRST NAME: " << students[i].firstName << ", ";
            students_file << "LAST NAME: " << students[i].lastName << ", ";
            students_file << "DEPARTMENT: " << students[i].dept << ", ";
            students_file << "SECTION: " << students[i].section << "\n";
        }
    }
    students_file.close();
}