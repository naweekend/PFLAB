#include <iostream>
#include <climits>
using namespace std;

int main()
{
    int matx[3][4];
    int maxRowSum = INT_MIN;
    short maxRowIndex = 0;
    int maxColSum = INT_MIN;
    short maxColIndex = 0;

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            cout << "Enter value for row " << i + 1 << " and" << " col " << j + 1 << ": ";
            cin >> matx[i][j];
        }
    }

    for (int i = 0; i < 3; i++)
    {
        int rowSum = 0;
        for (int j = 0; j < 4; j++)
        {
            rowSum += matx[i][j];
        }
        if (rowSum > maxRowSum)
        {
            maxRowSum = rowSum;
            maxRowIndex = i;
        }
    }

    for (int i = 0; i < 4; i++)
    {
        int colSum = 0;
        for (int j = 0; j < 3; j++)
        {
            colSum += matx[j][i];
        }
        if (colSum > maxColSum)
        {
            maxColSum = colSum;
            maxColIndex = i;
        }
    }

    cout << "Row with maximum sum " << maxRowSum << " is row with index " << maxRowIndex << endl;
    cout << "Col with maximum sum " << maxColSum << " is col with index " << maxColIndex << endl;
}