#include <iostream>
using namespace std;

int main()
{
  int num;
  cout << "Enter a 5-digit number: ";
  cin >> num;

  // for loop
  int reversedFor = 0;
  for (int tempFor = num; tempFor > 0; tempFor /= 10)
  {
    reversedFor = (reversedFor * 10) + (tempFor % 10);
  }
  cout << "Reversed using for is: " << reversedFor << endl;

  // while loop
  int tempWhile = num, reversedWhile = 0;
  while (tempWhile > 0)
  {
    reversedWhile = (reversedWhile * 10) + (tempWhile % 10);
    tempWhile /= 10;
  }
  cout << "Reversed using while is: " << reversedWhile << endl;

  // do while loop
  int tempDoWhile = num, reversedDoWhile = 0;
  do
  {
    reversedDoWhile = (reversedDoWhile * 10) + (tempDoWhile % 10);
    tempDoWhile /= 10;
  } while (tempDoWhile > 0);
  cout << "Reversed using do while is: " << reversedDoWhile << endl;
}