#include <iostream>
using namespace std;

int main()
{
    float nums[11];
    for (int i = 0; i < 11; i++)
    {
        cout << "Enter value of position " << i << ": ";
        cin >> nums[i];
    }

    float averageFirst = 0;
    float averageMiddle = 0;
    float averageLast = 0;

    for (int i = 0; i < 3; i++)
        averageFirst += nums[i];
    averageFirst /= 3;

    for (int i = 3; i < 8; i++)
        averageMiddle += nums[i];
    averageMiddle /= 5;

    for (int i = 8; i < 11; i++)
        averageLast += nums[i];
    averageLast /= 3;

    cout << "Average of first 3 values is: " << averageFirst << endl;
    cout << "Average of middle 5 values is: " << averageMiddle << endl;
    cout << "Average of last 3 values is: " << averageLast << endl;
}