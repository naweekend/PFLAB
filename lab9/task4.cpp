#include <iostream>
using namespace std;

int main()
{
    int nums[5];
    for (int i = 0; i < 5; i++)
    {
        cout << "Enter value of position " << i << ": ";
        cin >> nums[i];
    }

    int numsReverseCopy[5];
    for (int i = 0; i < 5; i++)
    {
        numsReverseCopy[4 - i] = nums[i];
    }

    cout << "ARRAY: " << endl;
    for (int i = 0; i < 5; i++)
    {
        cout << nums[i] << " ";
    }

    cout << endl
         << "ARRAY REVERSE COPY: " << endl;
    for (int i = 0; i < 5; i++)
    {
        cout << numsReverseCopy[i] << " ";
    }
}