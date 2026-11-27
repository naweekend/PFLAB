#include <iostream>
using namespace std;

int main()
{
    int nums[5] = {1, 2, 3, 4, 5};

    cout << "Values in array: " << endl;
    cout << nums[0] << " " << nums[1] << " " << nums[2] << " " << nums[3] << " " << nums[4] << endl;

    cout << "Enter value of first element: ";
    cin >> nums[0];
    cout << "Enter value of second element: ";
    cin >> nums[1];
    cout << "Enter value of third element: ";
    cin >> nums[2];
    cout << "Enter value of fourth element: ";
    cin >> nums[3];
    cout << "Enter value of fifth element: ";
    cin >> nums[4];
    cout << endl;

    cout << "New values of array in reverse are: " << endl;
    cout << nums[4] << " " << nums[3] << " " << nums[2] << " " << nums[1] << " " << nums[0] << endl;

    return 0;
}