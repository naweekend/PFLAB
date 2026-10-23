#include <iostream>
using namespace std;

int main()
{
  // upper part
  for (int i = 1; i <= 6; i++)
  {
    // three loops, one for printing right side stars, one for printing left side stars, and one for printing the middle spaces
    for (int j = 1; j <= i; j++)
    {
      if (j == 1 || j == i)
      {
        cout << "*";
      }
      else
      {
        cout << " ";
      }
    }
    for (int j = 1; j <= 12 - (2 * i); j++)
    {
      cout << " ";
    }
    for (int j = 1; j <= i; j++)
    {
      if (j == 1 || j == i)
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
  // lower part
  for (int i = 6; i >= 1; i--)
  {
    // three loops, one for printing right side stars, one for printing left side stars, and one for printing the middle spaces
    for (int j = i; j >= 1; j--)
    {
      if (j == 1 || j == i)
      {
        cout << "*";
      }
      else
      {
        cout << " ";
      }
    }
    for (int j = 12 - (2 * i); j >= 1; j--)
    {
      cout << " ";
    }
    for (int j = i; j >= 1; j--)
    {
      if (j == 1 || j == i)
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