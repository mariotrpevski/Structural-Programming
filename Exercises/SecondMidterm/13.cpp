#include <iostream>
#include <cstring>
#include <cmath>
using namespace std;
const int MAX = 101;



int main()
{
    int x, m, n, matrix[MAX][MAX], newMatrix[MAX][MAX], sum;
    cin >> x;
    cin >> m >> n;

    for (int i = 0 ; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> matrix[i][j];
        }
    }

    for (int i = 0 ; i < m; i++)
    {
        sum = 0;
        for (int j = 0 ; j < n; j++)
        {
            sum += matrix[i][j];
        }

        for (int k = 0; k < n; k++)
        {
            if (sum > x)
            {
                newMatrix[i][k] = 1;
            }
            else if (sum < x)
            {
                newMatrix[i][k] = -1;
            }
            else if (sum == x)
            {
                newMatrix[i][k] = 0;
            }
        }
    }

    for (int i = 0 ; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << newMatrix[i][j] << " ";
        }
        cout << "\n";
    }

    return 0;
}
