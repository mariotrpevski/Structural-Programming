#include <iostream>
#include <cctype>
using namespace std;

int main ()
{
    char hexadecimal [16] = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'A', 'B', 'C', 'D', 'E', 'F'};
    int sum = 0;
    while (true)
    {
        char ch;
        cin >> ch;
        if (ch == '.') break;

        for (int i = 0; i < 16; i++)
        {
            if (toupper(ch) == hexadecimal[i])
            {
                sum += i;
            }
        }
    }
    if (sum % 16 == 0)
    {
        if (sum % 100 == 16)
        {
            cout << "Poln pogodok" << endl;
        }
        else
        {
            cout << "Pogodok" << endl;
        }
    }
    else
    {
        cout << sum << endl;
    }
    return 0;
}