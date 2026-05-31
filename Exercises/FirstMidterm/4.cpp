#include <iostream>
#include <cctype>

using namespace std;

int main ()
{
    char ch;
    bool flag;
    int sumOfCharacters = 0;
    int sum = 0;

    while ((ch = getchar()) != '!')
    {
        if (isdigit(ch))
        {
            flag = true;
            sumOfCharacters = sumOfCharacters * 10 + (ch - '0');
        }
        else
        {
            if (flag)
            {
                sum += sumOfCharacters;
                sumOfCharacters = 0;
                flag = false;
            }
        }
    }
    if (flag)
    {
        sum += sumOfCharacters;
    }
    cout << sum << endl;
    return 0;
}