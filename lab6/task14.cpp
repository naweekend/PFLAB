#include <iostream>
using namespace std;

int main()
{

  cout << "Prime numbers between 1 and 100:" << endl;
  for (int num = 2; num <= 100; num++)
  {
    short divisorsCount = 0;
    for (int i = 1; i <= num; i++)
    {
      if (num % i == 0)
      {
        divisorsCount++;
      }
    }
    if (divisorsCount == 2)
      cout << num << " ";
  }
}