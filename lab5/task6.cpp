#include <iostream>
using namespace std;

int main()
{
  int num;
  short digits = 0;

  cout << "Enter a number: ";
  cin >> num;
  int initialNum = num;

  while (num != 0)
  {
    num /= 10;
    digits++;
  }

  cout << "Total Digits in the number " << initialNum << " are: " << digits;
}