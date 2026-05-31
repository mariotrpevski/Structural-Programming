#include <iostream>
#include <cstring>
#include <cmath>
using namespace std;
const int MAX = 101;

void bubbleSort (char arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                char temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main()
{
    char text[MAX], digits[MAX];
    int howManyNumbers, ct;
    while (cin.getline(text, MAX))
    {
        if (text[0] == '#')
        {
            break;
        }

        howManyNumbers = 0;
        ct = 0;

        for (int i = 0; i < strlen(text); i++)
        {
            if (isdigit(text[i]))
            {
                digits[ct] = text[i];
                howManyNumbers++;
                ct++;
            }
        }

        cout << howManyNumbers << ":";
        bubbleSort(digits, ct);
        for (int i = 0; i < ct; i++)
        {
            cout << digits[i];
        }
        cout << "\n";
    }
    return 0;
}