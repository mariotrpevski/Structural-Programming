#include <iostream>
using namespace std;

int totallyDifferent (int a, int b)
{
    bool flag = true;
    while (a > 0)
    {
        if (a % 10 == b)
            flag = false;
        a /= 10;
    }
    return flag;
}

int main ()
{
    int n, x;
    bool flag;
    int temp;
    cin >> n >> x;

    for (int i = n - 1; i>= 0; i--)
    {
        flag = true;
        temp = i;
        while (temp)
        {
            if (!totallyDifferent(x, temp % 10))
                flag = false;
            temp /= 10;
        }
        if (flag)
        {
            cout << i << endl;
            break;
        }
    }
    return 0;
}