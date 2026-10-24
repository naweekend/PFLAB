#include <iostream>
using namespace std;

int main()
{
  double numberWhile, sumWhile = 0;

  cout << "Enter a number (0 to stop): ";
  cin >> numberWhile;

  while (numberWhile != 0)
  {
    sumWhile += numberWhile;
    cout << "Enter a number (0 to stop): ";
    cin >> numberWhile;
  }

  cout << "Total Sum = " << sumWhile << endl;

  double numberDoWhile, sumDoWhile = 0;

  do
  {
    cout << "Enter a numberDoWhile (0 to stop): ";
    cin >> numberDoWhile;
    sumDoWhile += numberDoWhile;
  } while (numberDoWhile != 0);

  cout << "Total Sum = " << sumDoWhile << endl;
}