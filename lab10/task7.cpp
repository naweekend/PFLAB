#include <iostream>
#include <cstring>

using namespace std;

int main()
{
    char words[4][30] = {
        "programming",
        "lab_task_07",
        "substring_matching",
        "hello_world"};

    char target[20];
    cout << "Enter substring to search for: ";
    cin >> target;

    int targetLen = strlen(target);
    if (targetLen == 0)
    {
        cout << "Empty substring.\n";
        return 0;
    }

    for (int i = 0; i < 4; i++)
    {
        int wordLen = strlen(words[i]);
        bool foundInRow = false;

        for (int j = 0; j <= wordLen - targetLen; j++)
        {
            int k = 0;
            while (k < targetLen && words[i][j + k] == target[k])
            {
                k++;
            }

            if (k == targetLen)
            {
                cout << "Found \"" << target << "\" in \"" << words[i]
                     << "\" (row " << i << ") at starting index " << j << "\n";
                foundInRow = true;
            }
        }

        if (!foundInRow)
        {
            cout << "Not found in \"" << words[i] << "\" (row " << i << ")\n";
        }
    }

    return 0;
}