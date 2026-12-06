#include <iostream>
using namespace std;

void multiplyMatrices(int arr[3][2], int arr2[2][2], int product[3][2])
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            int sum = 0;
            for (int k = 0; k < 2; k++)
            {
                sum += arr[i][k] * arr2[k][j];
            }
            product[i][j] = sum;
        }
    }
}

void printMatrix(int rows, int cols, int mat[][2])
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cout << mat[i][j];
            if (j < cols - 1)
                cout << ", ";
        }
        cout << "\n";
    }
}

int main()
{
    int arr[3][2] = {
        {1, 2},
        {2, 4},
        {3, 5}};

    int arr2[2][2] = {
        {1, 2},
        {2, 4}};

    int product[3][2];

    multiplyMatrices(arr, arr2, product);

    cout << "Matrix 1 (3x2):\n";
    printMatrix(3, 2, arr);

    cout << "\nMatrix 2 (2x2):\n";
    printMatrix(2, 2, arr2);

    cout << "\nProduct (3x2):\n";
    printMatrix(3, 2, product);

    return 0;
}