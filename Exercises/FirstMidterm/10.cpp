#include <iostream>
using namespace std;

int main ()
{
    int n;
    bool flag;

    while (cin >> n)
    {
        int originalNumber = n;
        if (n < 10) continue;

        if (n % 10 > n / 10 % 10) flag = true;
        else if (n % 10 < n / 10 % 10) flag = false;
        else continue;

        while (n)
        {
            n /= 10;
            if (n < 10)
            {
                cout << originalNumber << endl;
                break;
            }

            int a = n % 10;
            int b = n / 10 % 10;

            if (flag && a >= b) break;
            else if (!flag && a <= b) break;
            flag = !flag;
        }
    }
    return 0;
}