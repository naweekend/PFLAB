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

    int num;
    bool inArray = false;
    cout << "Enter a number: ";
    cin >> num;

    for (int i = 0; i < 5; i++)
    {
        if (nums[i] == num)
            inArray = true;
    }

    if (inArray)
        cout << num << " is present in array" << endl;
    else
        cout << num << " is not present in array" << endl;
}