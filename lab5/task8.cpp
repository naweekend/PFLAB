#include <iostream>
#include <string>
using namespace std;

int main()
{
  int password;

  do
  {
    cout << "Enter the password: ";
    cin >> password;
  } while (password != 1234);

  cout << "Correct password entered!";
}