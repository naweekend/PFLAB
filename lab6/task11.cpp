// NOTE: I COULD NOT BUILD THE LOGIC FOR THE STAR IN TIME, AND COULDN'T FIND ANY RESOURCES ONLINE EITHER

#include <iostream>
using namespace std;

int main()
{
  // input should be odd
  int n = 9; // input

  // top part (pyramid)
  for (int r = 1; r <= n; ++r)
  {
    for (int sp = 1; sp <= 2 * (n + 2); ++sp)
    {
      cout << " ";
    }
    for (int sp = n; sp > r; --sp)
    {
      cout << " ";
    }
    for (int ast = 1; ast <= r; ++ast)
    {
      cout << "* ";
    }
    cout << "\n";
  }

  // middle part
  // upper middle part
  for (int r = 1; r <= (n + 3) / 2; ++r)
  {
    for (int sp = 1; sp <= 3 * (n - 1) + 3; ++sp)
    {
      cout << " ";
    }
    for (int ast = 1; ast <= (3 * n) / 2 + r - 1; ++ast)
    {
      cout << "* ";
    }
    cout << "\n";
  }

  // lower middle part
  for (int r = 1; r <= n / 2 - 1; ++r)
  {
    for (int sp = 3 * (n + 1) / 2; sp >= r; --sp)
    {
      cout << " ";
    }
    for (int ast = 1; ast <= (3 * n + 3) / 2 + r; ++ast)
    {
      cout << "* ";
    }
    cout << "\n";
  }

  // bottom part
  for (int r = 1; r <= (n + 1) / 2; ++r)
  {
    for (int sp = (2 * n + 7) / 2; sp >= r; --sp)
    {
      cout << " ";
    }
    for (int ast = n; ast > 2 * (r - 1); --ast)
    {
      cout << "* ";
    }
    for (int sp = 1; sp <= 10 * (r - 1) + 2; ++sp)
    {
      cout << " ";
    }
    for (int ast = n; ast > 2 * (r - 1); --ast)
    {
      cout << "* ";
    }
    cout << "\n";
  }

  return 0;
}