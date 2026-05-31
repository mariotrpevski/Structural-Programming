#include <iostream>
#include <cstring>
#include <cmath>
#include <iomanip>
using namespace std;
const int MAX = 100;

bool isPalindrome (char messages[])
{
    char newMessage[MAX];
    int pos = 0;

    for (int i = strlen(messages) - 1; i >= 0; i--)
    {
        newMessage[pos++] = messages[i];
    }

    for (int i = 0; i < strlen(messages); i++)
    {
        if (messages[i] != newMessage[i])
        {
            return false;
        }
    }
    return true;
}

bool specialCharacter (char messages[])
{
    for (int i = 0; i < strlen(messages); i++)
    {
        if (!isalnum(messages[i]) && !isspace(messages[i]))
        {
            return true;
        }
    }
    return false;
}

int main()
{
    int n, length = -1;
    cin >> n;

    cin.ignore();

    char message[MAX], longestMessage[MAX];

    for (int i = 0; i < n; i++)
    {
        cin.getline(message, MAX);

        if (isPalindrome(message) && specialCharacter(message) && (int) strlen(message) > length)
        {
            length = strlen(message);
            strcpy(longestMessage, message);
        }
    }

    if (length != -1)
    {
        cout << longestMessage << endl;
    }
    else
    {
        cout << "Nema!" << endl;
    }

    return 0;
}