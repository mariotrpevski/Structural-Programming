#include <iostream>
#include <cstring>
#include <cmath>
#include <iomanip>
using namespace std;
const int MAX = 100;

int totalChars (char message[], int n)
{
    int ct = 0;
    for (int i = 0; i < n - 2; i++)
    {
        if (tolower(message[i]) == 'a' && message[i + 1] == '1' && tolower(message[i + 2]) == 'c')
        {
            ct++;
        }
    }
    if (ct >= 2)
    {
        return true;
    }
    else
    {
        return false;
    }
}

void transformMessage (char message[], int n)
{
    for (int i = 0; i < n; i++)
    {
        if (isalpha(message[i]))
        {
            message[i] = tolower(message[i]);
        }
    }
}

int main ()
{
    int n;
    char message[MAX];

    cin >> n;
    cin.ignore();

    for (int i = 0; i < n; i++)
    {
        cin.getline(message, MAX);

        if (totalChars(message, strlen(message)))
        {
            transformMessage(message, strlen(message));
            cout << message << endl;
        }
    }

    return 0;
}