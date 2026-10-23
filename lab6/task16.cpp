#include <iostream>
using namespace std;

int main()
{
  for (short i = 1; i <= 10; i++)
  {
    for (short j = 2; j <= 5; j++)
    {
      cout << j << " x " << i << " = " << j * i << "\t";
    }
    cout << endl;
  }
}