#include <iostream>
using namespace std;

int main()
{
  short day = 1;

  while (day != 31)
  {
    if (day / 10 == 0)
    {
      cout << " ";
    }
    cout << day << " ";
    if (day % 7 == 0)
      cout << endl;
    day++;
  }
}