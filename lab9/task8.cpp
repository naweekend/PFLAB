#include <iostream>
using namespace std;

int main()
{
    char sentence[20];

    cout << "Enter a sentence: ";
    cin.getline(sentence, 20);

    int upperCount = 0;
    int lowerCount = 0;
    int countA = 0, countE = 0, countI = 0, countO = 0, countU = 0;

    for (int i = 0; sentence[i] != '\0'; i++)
    {
        if (i == 0 || sentence[i - 1] == ' ')
        {
            if (sentence[i] >= 'a' && sentence[i] <= 'z')
            {
                sentence[i] = sentence[i] - 32;
            }
        }
    }

    for (int i = 0; sentence[i] != '\0'; i++)
    {
        char ch = sentence[i];

        if (ch >= 'A' && ch <= 'Z')
        {
            upperCount++;
        }
        else if (ch >= 'a' && ch <= 'z')
        {
            lowerCount++;
        }

        if (ch == 'a' || ch == 'A')
            countA++;
        else if (ch == 'e' || ch == 'E')
            countE++;
        else if (ch == 'i' || ch == 'I')
            countI++;
        else if (ch == 'o' || ch == 'O')
            countO++;
        else if (ch == 'u' || ch == 'U')
            countU++;
    }

    cout << endl;
    cout << "Updated sentence: " << sentence << endl;
    cout << "Uppercase letters: " << upperCount << endl;
    cout << "Lowercase letters: " << lowerCount << endl;
    cout << "Vowel frequencies:" << endl;
    cout << "a/A: " << countA << endl;
    cout << "e/E: " << countE << endl;
    cout << "i/I: " << countI << endl;
    cout << "o/O: " << countO << endl;
    cout << "u/U: " << countU << endl;

    return 0;
}