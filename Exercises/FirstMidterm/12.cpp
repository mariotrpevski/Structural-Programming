#include <iostream>
using namespace std;

int main ()
{
    int maxValues[5] = {0, 0, 0, 0, 0};
    int x;
    int i, j, m;
    while (cin >> x)
    {
        i = m = 0;
        while (x)
        {
            if (x % 10 > m)
            {
                m = x % 10;
                j = i;
            }
            x /= 10;
            i++;
        }
        maxValues[j]++;
    }

    for (i = 0; i < 5; i++)
    {
        cout << i << ": " << maxValues[i] << endl;
    }
    return 0;
}