#include <iostream>
using namespace std;

int main ()
{
    int m, n;
    int num = 0;
    int temp = 0, digit = 0;
    bool isFound;
    cin >> m >> n;

    for (int i = m; i <= n; i++)
    {
        temp = 0;
        isFound = true;
        temp = i;
        while (temp)
        {
            digit = temp % 10;
            if (digit % 2 != 0)
            {
                isFound = false;
                break;
            }
            temp /= 10;
        }
        if (isFound)
        {
            num = i;
            isFound = true;
            break;
        }
    }
    if (isFound)
    {
        cout << num << endl;
    }
    else
    {
        cout << "NE" << endl;
    }
    return 0;
}
