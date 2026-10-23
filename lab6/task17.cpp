#include <iostream>
using namespace std;

int main()
{
  for (short i = 0; i < 5; i++)
  {
    // print spaces
    for (short spaces = 5; spaces >= i; spaces--)
    {
      cout << " ";
    }

    int val = 1;
    for (int j = 0; j <= i; j++)
    {
      // we calculate the next value using the binomial formula
      cout << val << " ";
      val = val * (i - j) / (j + 1);
    }
    cout << endl;
  }
}
