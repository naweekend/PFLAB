#include <iostream>
using namespace std;

int main()
{
  // top half
  for (int i = 1; i <= 5; i++)
  {
    for (int j = 1; j <= 5 - i; j++)
    {
      cout << " ";
    }
    // (2 * i - 1) is odd number logic
    for (int k = 1; k <= (2 * i - 1); k++)
    {
      if (i == 5)
      {
        cout << "*";
        continue;
      }
      if (k == 1 || k == (2 * i - 1))
      {
        cout << "*";
      }
      else
      {
        cout << " ";
      }
    }
    cout << endl;
  }
  // bottom half
  for (int i = 4; i >= 1; i--)
  {
    for (int j = 1; j <= 5 - i; j++)
    {
      cout << " ";
    }
    // (2 * i - 1) is odd number logic
    for (int k = 1; k <= (2 * i - 1); k++)
    {
      if (k == 1 || k == (2 * i - 1))
      {
        cout << "*";
      }
      else
      {
        cout << " ";
      }
    }
    cout << endl;
  }
}
