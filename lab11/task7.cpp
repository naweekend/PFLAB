#include <iostream>
using namespace std;

int main()
{
    int arr[10] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
    int reverseArr[10];
    int *ptr = arr;
    int *reversePtr = reverseArr;

    cout << "Array using pointers:\n";
    for (int i = 0; i < 10; i++)
    {
        cout << *(ptr + i) << " ";
    }

    for (int i = 0; i < 10; i++)
    {
        *(reversePtr + (9 - i)) = *(ptr + i);
    }

    cout << "\nArray reverse using pointers:\n";
    for (int i = 0; i < 10; i++)
    {
        cout << *(reversePtr + i) << " ";
    }
}