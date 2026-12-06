#include <iostream>
using namespace std;

void printMatrix(int arr[3][3])
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << arr[i][j];
            if (j != 2)
                cout << ", ";
        }
        cout << "\n";
    }
}

int main()
{
    int matx[3][3];
    int lowerTriangularSum = 0;

    cout << "Enter values for matrix:\n";
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << "Enter value for row " << i + 1 << " and" << " col " << j + 1 << ": ";
            cin >> matx[i][j];
        }
    }

    lowerTriangularSum += matx[1][0] + matx[2][0] + matx[2][1];

    cout << "Sum of values in the lower triangular matrix is: " << lowerTriangularSum << endl;
}