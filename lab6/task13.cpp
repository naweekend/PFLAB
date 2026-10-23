#include <iostream>
using namespace std;

int main()
{
  short count = 1;
  for (short rows = 1; rows <= 5; rows++)
  {
    for (short columns = 1; columns <= 5; columns++)
    {
      if (columns * rows / 10 == 0)
      {
        cout << " ";
      }
      cout << count << " ";
      count++;
    }
    cout << endl;
  }
}