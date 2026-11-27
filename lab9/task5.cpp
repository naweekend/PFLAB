#include <iostream>
using namespace std;

int main()
{
    int nums[5] = {1, 2, 3, 4, 5};
    int largest = nums[0];
    int smallest = nums[0];

    for (int i = 1; i < 5; i++)
    {
        if (nums[i] > largest)
            largest = nums[i];
    }

    for (int i = 1; i < 5; i++)
    {
        if (nums[i] < smallest)
            smallest = nums[i];
    }

    cout << "Largest value in array is " << largest << endl;
    cout << "Smallest value in array is " << smallest << endl;
}