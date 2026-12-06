#include <iostream>
using namespace std;

int countOccurences(int arr[], int arrSize, int target)
{
    int occurences = 0;
    for (int i = 0; i < arrSize; i++)
    {
        if (arr[i] == target)
        {
            ++occurences;
        }
    }
    return occurences;
}

int main()
{
    int arr[10] = {1, 1, 3, 4, 5, 67, 67, 67, 9, 10};
    int target;

    cout << "Enter number to search in array: ";
    cin >> target;

    int i = countOccurences(arr, 10, target);
    cout << target << " appeared in the array " << i;
    if (i == 1)
        cout << " time\n";
    else
        cout << " times\n";
}