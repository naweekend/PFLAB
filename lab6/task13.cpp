#include <iostream>
using namespace std;

int main()
{
  for (short rows = 1; rows <= 5; rows++)
  {
    for (short columns = 1; columns <= 5; columns++)
    {
      if (columns * rows / 10 == 0)
      {
        cout << " ";
      }
      cout << columns * rows << " ";
    }
    cout << endl;
  }
}