#include <iostream>
using namespace std;

int main()
{
    int nums[5] = {321, 2345, 4, 876, 54};
    int sum = 0;

    for (int i = 0; i < 5; i++)
    {
        int currentNum = nums[i];
        while (nums[i] > 0)
        {
            if (nums[i] / 10 <= 0)
                currentNum = nums[i];
            nums[i] = nums[i] / 10;
        }
        sum += currentNum;
    }

    cout << "Sum of significant digits is " << sum << endl;
}