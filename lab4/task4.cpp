#include <iostream>
using namespace std;

int main()
{
    int roll, score;

    cout << "Enter roll number (1-400): ";
    cin >> roll;
    cout << "Enter last score (0-100): ";
    cin >> score;

    if (roll < 1 || roll > 400)
    {
        cout << "Error: roll number out of range (1-400). Program terminated." << endl;
        return 1;
    }
    if (score < 0 || score > 100)
    {
        cout << "Error: score out of range (0-100). Program terminated." << endl;
        return 1;
    }

    int color;
    if (score <= 25)
        color = 0;
    else if (score <= 50)
        color = 1;
    else if (score <= 75)
        color = 2;
    else
        color = 3;

    char code;
    if (roll <= 100)
    {
        if (color == 0)
            code = 'R';
        else if (color == 1)
            code = 'G';
        else if (color == 2)
            code = 'B';
        else
            code = 'P';
    }
    else if (roll <= 200)
    {
        if (color == 0)
            code = 'G';
        else if (color == 1)
            code = 'R';
        else if (color == 2)
            code = 'P';
        else
            code = 'B';
    }
    else if (roll <= 300)
    {
        if (color == 0)
            code = 'P';
        else if (color == 1)
            code = 'B';
        else if (color == 2)
            code = 'R';
        else
            code = 'G';
    }
    else
    {
        if (color == 0)
            code = 'B';
        else if (color == 1)
            code = 'P';
        else if (color == 2)
            code = 'G';
        else
            code = 'R';
    }

    cout << "Assigned group: ";
    if (code == 'R')
        cout << "RED";
    else if (code == 'G')
        cout << "GREEN";
    else if (code == 'B')
        cout << "BLUE";
    else
        cout << "PURPLE";
    cout << endl;

    return 0;
}