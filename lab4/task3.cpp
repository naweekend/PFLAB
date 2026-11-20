#include <iostream>
using namespace std;

int main()
{
    double batAvg, bowlAvg, strikeRate, economy;
    char type;

    cout << "Batting average (>= 0): ";
    cin >> batAvg;
    cout << "Bowling average (>= 0): ";
    cin >> bowlAvg;
    cout << "Type of bowler ('f' fast, 's' spinner): ";
    cin >> type;
    cout << "Batting strike rate (> 0): ";
    cin >> strikeRate;
    cout << "Economy rate (>= 0): ";
    cin >> economy;

    if (batAvg < 0 || bowlAvg < 0 || strikeRate <= 0 || economy < 0)
    {
        cout << "Invalid input: values out of allowed range." << endl;
        return 1;
    }
    if (type != 'f' && type != 'F' && type != 's' && type != 'S')
    {
        cout << "Invalid input: bowler type must be 'f' or 's'." << endl;
        return 1;
    }
    bool isSpinner = (type == 's' || type == 'S');

    bool batsman = (batAvg >= 45 && bowlAvg >= 60);
    bool bowler = (bowlAvg <= 30 && batAvg < 20);
    bool allrounder = (batAvg >= 40 && bowlAvg <= 30);

    if (batsman)
    {
        cout << "Category: Batsman" << endl;
        if (batAvg >= 50 && strikeRate <= 70)
            cout << "Should play in: Tests" << endl;
        else
            cout << "Should play in: ODIs" << endl;
    }
    else if (allrounder)
    {
        cout << "Category: All-rounder" << endl;
        if (batAvg >= 40 && bowlAvg <= 25)
            cout << "Should play in: Tests" << endl;
        else
            cout << "Should play in: ODIs" << endl;
    }
    else if (bowler)
    {
        cout << "Category: Bowler" << endl;
        if (isSpinner)
        {
            if (bowlAvg >= 20 && bowlAvg <= 30 && economy <= 3)
                cout << "Should play in: Tests" << endl;
            else
                cout << "Should play in: ODIs" << endl;
        }
        else
        {
            if (bowlAvg >= 20 && bowlAvg <= 30 && economy <= 5 && economy > 3)
                cout << "Should play in: ODIs" << endl;
            else
                cout << "Should play in: Tests" << endl;
        }
    }
    else
    {
        cout << "The player should be part of the Reserves." << endl;
    }
    return 0;
}
