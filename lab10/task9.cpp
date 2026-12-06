#include <iostream>
using namespace std;

int linearSearch(int arr[], int arrSize, int target)
{
    for (int i = 0; i < arrSize; i++)
    {
        if (arr[i] == target)
        {
            return i;
        }
    }
    return -1;
}

int main()
{
    int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int target;

    cout << "Enter number to search in array: ";
    cin >> target;

    int i = linearSearch(arr, 10, target);
    if (i != -1)
    {
        cout << target << " found at index " << i << endl;
    }
    else
    {
        cout << target << " not found in array\n";
    }
}