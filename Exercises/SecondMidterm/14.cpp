#include <iostream>
#include <cstring>
#include <cmath>
using namespace std;
const int MAX = 101;



int main()
{
    int n;
    cin >> n;

    int firstMatrix[n][n * 2];
    int secondMatrix[n * 2][n];

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n * 2; j++)
        {
            cin >> firstMatrix[i][j];
        }
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n * 2; j++)
        {
            if (j < n)
                secondMatrix[i][j] = firstMatrix[i][j];
            else
            {
                secondMatrix[n + i][j - n] = firstMatrix[i][j];
            }
        }
    }

    for (int i = 0; i < n * 2; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << secondMatrix[i][j] << " ";
        }
        cout << "\n";
    }

    return 0;
}
