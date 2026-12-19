#include <iostream>
using namespace std;

struct date
{
    int day;
    int month;
    int year;
};

struct phonebook
{
    char name[30];
    char city[30];
    char telephone[20];
    date d;
};

int main()
{
    phonebook p;

    cout << "Enter name: ";
    cin >> p.name;
    cout << "Enter city: ";
    cin >> p.city;
    cout << "Enter telephone: ";
    cin >> p.telephone;
    cout << "Enter day, month, year: ";
    cin >> p.d.day >> p.d.month >> p.d.year;

    cout << "Name: " << p.name << endl;
    cout << "City: " << p.city << endl;
    cout << "Telephone: " << p.telephone << endl;
    cout << "Date: " << p.d.day << "/" << p.d.month << "/" << p.d.year << endl;
    return 0;
}