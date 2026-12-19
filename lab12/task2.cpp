#include <iostream>
using namespace std;

struct book
{
    int id;
    int pages;
    float price;
};

int main()
{
    book b[5];

    for (int i = 0; i < 5; i++)
    {
        cout << "Enter id, pages and price for book " << i + 1 << ": ";
        cin >> b[i].id >> b[i].pages >> b[i].price;
    }

    int maxIndex = 0;
    for (int i = 1; i < 5; i++)
    {
        if (b[i].price > b[maxIndex].price)
        {
            maxIndex = i;
        }
    }

    cout << "Most costly book:" << endl;
    cout << "ID: " << b[maxIndex].id << endl;
    cout << "Pages: " << b[maxIndex].pages << endl;
    cout << "Price: " << b[maxIndex].price << endl;
    return 0;
}