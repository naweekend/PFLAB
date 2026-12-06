#include <iostream>
using namespace std;

void addMatrices(int a[3][3], int b[3][3], int c[3][3])
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            c[i][j] = a[i][j] + b[i][j];
        }
    }
}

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
    int a[3][3];
    int b[3][3];
    int c[3][3];

    cout << "Matrix A:\n";
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << "Enter value for row " << i + 1 << " and" << " col " << j + 1 << ": ";
            cin >> a[i][j];
        }
    }

    cout << "Matrix B:\n";
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << "Enter value for row " << i + 1 << " and" << " col " << j + 1 << ": ";
            cin >> b[i][j];
        }
    }

    cout << "Matrix A + Matrix B:\n";
    addMatrices(a, b, c);
    printMatrix(c);
}