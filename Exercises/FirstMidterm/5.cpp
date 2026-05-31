#include <iostream>
using namespace std;

int isEvenEquivalent (int n, int m)
{
    int position = 1, flag = 1;
    while (n)
    {
        if (position % 2 != 0)
        {
            n /= 10;
            position++;
            continue;
        }

        if (n % 10 != m % 10)
        {
            flag = 0;
            break;
        }

        if (n % 10 == m % 10)
        {
            m /= 10;
        }
        n /= 10;
        position++;
    }
    return flag;
}

int main ()
{
    int a, b;
    cin >> a >> b;
    if (a <= 0 || b <= 0)
    {
        cout << "Invalid input" << endl;
        return 0;
    }

    int EQ;
    if (a >= b)
    {
        EQ = isEvenEquivalent(a, b);
    }
    else
    {
        EQ = isEvenEquivalent(b, a);
    }

    if (EQ)
    {
        cout << "PAREN" << endl;
    }
    else
    {
        cout << "NE" << endl;
    }
    return 0;
}