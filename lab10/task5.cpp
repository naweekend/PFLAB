#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void printMatrix(int arr[5][5])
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

int main()
{
    srand(time(nullptr));

    int arr[5][5];
    int totalSum = 0;
    int rowSums[1][5];
    int sumOfOdd = 0;

    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            arr[i][j] = 1 + (rand() % 10);
        }
    }

    cout << "Array:\n";
    printMatrix(arr);

    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            totalSum += arr[i][j];
        }
    }
    cout << "Total sum of all elements in the array is: " << totalSum << endl;

    for (int i = 0; i < 5; i++)
    {
        int rowSum = 0;
        for (int j = 0; j < 5; j++)
        {
            rowSum += arr[i][j];
        }
        rowSums[0][i] = rowSum;
    }

    cout << "Individual sums of rows of 2D array stored in 1D array:\n";
    for (int j = 0; j < 5; j++)
    {
        cout << rowSums[0][j];
        if (j != 4)
        {
            cout << ", ";
        }
    }

    for (int i = 1; i < 5; i += 2)
    {
        for (int j = 1; j < 5; j += 2)
        {
            sumOfOdd += arr[i][j];
        }
    }
    cout << "\nSum of all the elements in the array whose row and col number are odd: " << sumOfOdd;
}