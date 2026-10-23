#include <iostream>
using namespace std;

int main()
{
  short x1, x2, x3, x4, x5, x6;
  cout << "Enter 6 numbers (2x3 matrix): ";
  cin >> x1 >> x2 >> x3 >> x4 >> x5 >> x6;

  cout << "Transpose (of 2x3 matrix) is: " << endl;
  for (short i = 0; i < 3; i++)
  {
    for (short j = 0; j < 2; j++)
    {
      if (i == 0 && j == 0)
        cout << x1 << " ";
      else if (i == 0 && j == 1)
        cout << x2 << endl;
      else if (i == 1 && j == 0)
        cout << x3 << " ";
      else if (i == 1 && j == 1)
        cout << x4 << endl;
      else if (i == 2 && j == 0)
        cout << x5 << " ";
      else if (i == 2 && j == 1)
        cout << x6 << endl;
    }
  }
}