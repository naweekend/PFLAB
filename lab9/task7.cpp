#include <iostream>
using namespace std;

int main()
{
    int nums[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int largest = nums[0];
    int smallest = nums[0];
    int secondLargest = INT_MIN;
    int secondSmallest = INT_MAX;
    int secondLargestIndex = 0;
    int secondSmallestIndex = 0;

    for (int i = 0; i < 10; i++)
    {
        if (nums[i] > largest)
            largest = nums[i];
    }

    for (int i = 0; i < 10; i++)
    {
        if (nums[i] < smallest)
            smallest = nums[i];
    }

    for (int i = 0; i < 10; i++)
    {
        if (nums[i] > secondLargest && nums[i] < largest)
        {
            secondLargest = nums[i];
            secondLargestIndex = i;
        }
    }

    for (int i = 0; i < 10; i++)
    {
        if (nums[i] < secondSmallest && nums[i] > smallest)
        {
            secondSmallest = nums[i];
            secondSmallestIndex = i;
        }
    }

    nums[secondLargestIndex] = secondSmallest;
    nums[secondSmallestIndex] = secondLargest;

    cout << "Array after swapping second largest and second smallest is: ";
    for (int i = 0; i < 10; i++)
    {
        cout << nums[i] << " ";
    }
}