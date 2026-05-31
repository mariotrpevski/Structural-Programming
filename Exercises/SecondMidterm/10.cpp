#include <iostream>
#include <cstring>
#include <cmath>
using namespace std;
const int MAX = 100;

void findSubstring (char text[], char z1, char z2)
{
    int firstOcc = -1, secondOcc = -1;
    char newChar[MAX];

    for (int i = 0; i < strlen(text); i++)
    {
        if (text[i] == z1)
        {
            firstOcc = i;
        }
    }

    for (int i = strlen(text) - 1; i >= 0; i--)
    {
        if (text[i] == z2)
        {
            secondOcc = i;
        }
    }
    
    if (firstOcc != -1 && secondOcc != -1)
    {
        strncpy(newChar, text + firstOcc + 1, secondOcc - firstOcc - 1);
        newChar[secondOcc - firstOcc - 1] = '\0';
        cout << newChar << endl;   
    }
}

int main()
{
    char z1, z2;
    char text[MAX];
    cin >> z1 >> z2;

    cin.get();

    while (true)
    {
        cin.getline(text, MAX);
        if (text[0] == '#')
        {
            break;
        }

        findSubstring(text, z1, z2);

    }

    return 0;
}