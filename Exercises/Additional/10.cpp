#include <iostream>
#include <cstring>
#include <cmath>
#include <iomanip>
using namespace std;
const int MAX = 120;

int totalNums (int n)
{
    int ct = 0;

    if (n == 0) return 1;

    while (n)
    {
        ct++;
        n /= 10;
    }
    return ct;
}

int func (int n)
{
    int r = 1;
    int c = totalNums(n);
    for (int i = 0; i < c; i++)
    {
        r *= 10;
    }
    return r;
}

int main ()
{
    int m, n, matrix[MAX][MAX], ct;
    cin >> m >> n;
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> matrix[i][j];
        }
    }

    for (int j = 0; j < n; j++)
    {
        ct = 0;
        for (int i = 0; i < m; i++)
        {
            int final = i * func(j) + j;
            if (final == matrix[i][j])
            {
                ct++;
            }
        }
        cout << ct << endl;
    }

    return 0;
}