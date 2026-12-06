#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void printArray(int arr[5][5], bool reverse)
{
    if (!reverse)
    {
        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < 5; j++)
            {
                cout << arr[i][j];
                if (j != 4)
                    cout << ", ";
            }
            cout << "\n";
        }
    }
    else
    {
        for (int i = 4; i >= 0; i--)
        {
            for (int j = 4; j >= 0; j--)
            {
                cout << arr[i][j];
                if (j != 0)
                    cout << ", ";
            }
            cout << "\n";
        }
    }
}

void inputArray(int arr[5][5])
{
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            cout << "Enter value for row " << i + 1 << " and" << " col " << j + 1 << ": ";
            cin >> arr[i][j];
        }
    }
}

int main()
{
    srand(time(nullptr));

    int arr[5][5];

    for (int i = 0; i < 5; i++)
        for (int j = 0; j < 5; j++)
            arr[i][j] = 1 + (rand() % 100);

    cout << "Array\n";
    printArray(arr, false);
    cout << "\n";
    cout << "Array Reversed\n";
    printArray(arr, true);

    cout << "\nEnter values for array:\n";
    inputArray(arr);

    cout << "Array\n";
    printArray(arr, false);
    cout << "\n";
    cout << "Array Reversed\n";
    printArray(arr, true);
}