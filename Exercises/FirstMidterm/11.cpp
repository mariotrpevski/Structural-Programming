#include <iostream>
using namespace std;

int main ()
{
    int n;
    bool flag;

    while (cin >> n)
    {
        if (n <= 10) continue;
        int temp = n;
        flag = true;

        while (temp > 10)
        {
            int a = temp % 10;
            int b = temp / 10 % 10;
            if (a < 5 && b < 5 || a >= 5 && b >= 5)
            {
                flag = false;
                break;
            }
            temp /= 10;
        }
        if (flag)
        {
            cout << n << endl;
        }
    }
    return 0;
}