#include <iostream>
using namespace std;

int main()
{
  int num;
  cout << "Enter a number: ";
  cin >> num;

  // for loop
  cout << endl
       << "Table using For Loop: " << endl;
  for (int k = 1; k <= 10; k++)
  {
    cout << num << " * " << k << " = " << num * k << endl;
  }

  // while loop
  cout << endl
       << "Table using While Loop: " << endl;
  int i = 1;
  while (i <= 10)
  {
    cout << num << " * " << i << " = " << num * i << endl;
    i++;
  }

  // do while loop
  cout << endl
       << "Table using Do-While Loop: " << endl;
  int j = 1;
  do
  {
    cout << num << " * " << j << " = " << num * j << endl;
    j++;
  } while (j <= 10);
}