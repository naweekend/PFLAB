#include <iostream>
using namespace std;

bool checkAscending(int arr[], int arrSize)
{
    for (int i = 0; i < arrSize - 1; i++)
    {
        if (arr[i] > arr[i + 1])
            return false;
    }
    return true;
}

void bubbleSort(int arr[], int arrSize)
{
    for (int i = 0; i < arrSize; i++)
    {
        for (int j = 0; j < arrSize - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int binarySearch(int arr[], int arrSize, int target)
{
    int lower = 0;
    int upper = arrSize - 1;

    while (lower <= upper)
    {
        int middle = (lower + upper) / 2;
        if (arr[middle] < target)
        {
            lower = middle + 1;
        }
        else if (arr[middle] > target)
        {
            upper = middle - 1;
        }
        else if (arr[middle] == target)
        {
            return middle;
        }
    }
    return -1;
}

int main()
{
    int arr[5] = {10, 1214, 43, 765, 12};
    bool isSorted = checkAscending(arr, 5);

    cout << "Array:\n";
    for (int i = 0; i < 5; i++)
    {
        cout << arr[i];
        if (i != 4)
            cout << ", ";
    }

    if (!isSorted)
    {
        cout << "\nSorting Array..\n";
        bubbleSort(arr, 5);
        for (int i = 0; i < 5; i++)
        {
            cout << arr[i];
            if (i != 4)
                cout << ", ";
        }
    }
    else
    {
        cout << "\nArray is sorted\n";
    }

    int target;
    cout << "\nEnter value to search in array: ";
    cin >> target;

    int i = binarySearch(arr, 5, target);
    if (i != -1)
        cout << target << " found in array at index " << i << endl;
    else
        cout << target << " not found in array\n";
}