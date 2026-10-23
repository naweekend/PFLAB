#include <iostream>
using namespace std;

int main()
{
  char choice;
  do
  {
    int option;
    // const int n = 5;
    cout << "Enter pattern number (1-5): ";
    cin >> option;

    switch (option)
    {
    case 1:
      for (int i = 1; i <= 4; i++)
      {
        for (int j = 1; j <= 10; j++)
        {
          cout << "*";
        }
        cout << endl;
      }
      break;

    case 2:
      for (int i = 1; i <= 5; i++)
      {
        for (int j = 1; j <= i; j++)
        {
          cout << "*";
        }
        cout << endl;
      }
      break;

    case 3:
      for (int i = 1; i <= 5; i++)
      {
        for (int j = 1; j <= 5 - i; j++)
        {
          cout << " ";
        }
        for (int k = 1; k <= i; k++)
        {
          cout << "*";
        }
        cout << endl;
      }
      break;

    case 4:
      for (int i = 1; i <= 5; i++)
      {
        for (int j = 1; j <= 5 - i; j++)
        {
          cout << " ";
        }
        // (2 * i - 1) is odd number logic
        for (int k = 1; k <= (2 * i - 1); k++)
        {
          cout << "*";
        }
        cout << endl;
      }
      break;

    case 5:
      for (int i = 1; i <= 5; i++)
      {
        for (int j = 1; j <= 5 - i; j++)
        {
          cout << " ";
        }
        for (int k = 1; k <= (2 * i - 1); k++)
        {
          cout << i;
        }
        cout << endl;
      }
      break;

    default:
      cout << "Invalid Option!" << endl;
    }

    cout << "\nDo you wish to perform the operation again? (y/n): ";
    cin >> choice;

  } while (choice == 'y' || choice == 'Y');

  return 0;
}