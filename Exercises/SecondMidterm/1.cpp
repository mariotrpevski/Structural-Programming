#include <iostream>
#include <cstring>
#include <cmath>
#include <iomanip>
using namespace std;
const int MAX = 1001;

// Се внесуваат низи од значи од стандарден влез.
// Да се избројат и испечатат сите последнователни појавувања на соседни самогласки во речениците.
// Појавата на големи и мали букви да се игнорира.
// Пронајдените парови самогласки да се испечатат на екран, секој во нов ред со мали букви.
// Потоа во нов ред се печати бројот на појавувања на паровите самогласки.
// Читањето завршува кога ќе се прочита знакот #.

bool isVowel (char str)
{
    if (str == 'a' || str == 'e' || str == 'i' || str == 'o' || str == 'u')
        return true;
    return false;
}

int main()
{
    char arrayOfStrings[MAX];
    int totalOccurrences = 0;
    while (cin.getline(arrayOfStrings, MAX))
    {
        if (arrayOfStrings[0] == '#')
        {
            break;
        }
        for (int i = 0; i < strlen(arrayOfStrings); i++)
        {
            if (isVowel(tolower(arrayOfStrings[i])) && isVowel(tolower(arrayOfStrings[i + 1])))
            {
                totalOccurrences++;
                cout << (char)tolower(arrayOfStrings[i]) << (char)tolower(arrayOfStrings[i + 1]) << endl;
            }
        }
    }
    cout << totalOccurrences << endl;
    return 0;
}