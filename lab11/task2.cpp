#include <iostream>
using namespace std;

int main()
{
    int nNumber;
    int *pPointer;
    nNumber = 15;
    pPointer = &nNumber;
    cout << "nNumber: " << nNumber
         << "\npPointer: " << pPointer
         << "\n*pPointer: " << *pPointer
         << "\n&nNumber: " << &nNumber
         << "\n&pPointer: " << &pPointer
         << "\n&*&*pPointer: " << &*&*pPointer
         << "\n*&&&*pPointer: " << *&*&*pPointer << endl;
}