#include <iostream>
#include <cstring>
#include <cmath>
#include <iomanip>
using namespace std;
const int MAX = 101;

int countConjunctions(char message[], int index, int ct)
{
    if (message[index] == '\0' || message[index] == '\n')
        return 0;
    if (tolower(message[index]) < 'a' || tolower(message[index]) > 'z')
    {
        if (ct >= 1 && ct <= 3)
        {
            return 1 + (countConjunctions(message, index + 1, 0));
        }
        else
        {
            return (countConjunctions(message, index + 1, 0));
        }
    }
    return (countConjunctions(message, index + 1, ct + 1));
}

int main ()
{
    char messages[MAX], finalMSG[MAX];
    int len = -1;
    while (cin.getline(messages, MAX))
    {
        int total = countConjunctions(messages, 0, 0);
        if (total > len)
        {
            len = total;
            strcpy(finalMSG, messages);
        }
    }
    cout << len << ": " << finalMSG << endl;
    return 0;
}