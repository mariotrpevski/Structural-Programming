#include <iostream>
#include <cstring>
#include <cmath>
using namespace std;
const int MAX = 101;

int checkEvens(int a, int b)
{
    return (a % 2 == 0 && b % 2 == 0) || (a % 2 != 0 && b % 2 != 0);
}

int main()
{
    int m, n, matrix[MAX][MAX];
    int result[MAX] = {0};
    cin >> m >> n;

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> matrix[i][j];
        }
    }

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (checkEvens(i + j, matrix[i][j]))
            {
                result[i]++;
            }
        }
    }

    for (int j = 0; j < m; j++)
    {
        cout << j << ": " << result[j] << endl;
    }

    return 0;
}