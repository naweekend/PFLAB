#include <iostream>
using namespace std;

void input3By4Array(int arr[3][4])
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            cout << "Enter value for row " << i + 1 << " and col " << j + 1 << ": ";
            cin >> arr[i][j];
        }
    }
}

void input4By3Array(int arr[4][3])
{
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << "Enter value for row " << i + 1 << " and col " << j + 1 << ": ";
            cin >> arr[i][j];
        }
    }
}

void multiplyMatrices(int arr[3][4], int arr2[4][3], int product[3][3])
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            int sum = 0;
            for (int k = 0; k < 4; k++)
            {
                sum += arr[i][k] * arr2[k][j];
            }
            product[i][j] = sum;
        }
    }
}

void display3By3Array(int arr[3][3])
{
    cout << "\nProduct (3x3):\n";
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << "\n";
    }
}

int main()
{
    int array3By4[3][4];
    int array4By3[4][3];
    int product[3][3];

    cout << "Enter values for 3x4 array:\n";
    input3By4Array(array3By4);

    cout << "\nEnter values for 4x3 array:\n";
    input4By3Array(array4By3);

    multiplyMatrices(array3By4, array4By3, product);
    display3By3Array(product);

    return 0;
}