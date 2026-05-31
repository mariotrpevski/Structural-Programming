#include <iostream>
using namespace std;
const int MAX = 100;

// Да се напише програма која чита две целобројни матрици со димензија mxn,
// а потоа печати колку колони од првата матрица се наоѓаат во втората матрица.

int main ()
{
    int m, n, matrix1[MAX][MAX], matrix2[MAX][MAX];
    bool isFound;
    int ct = 0;
    cin >> m >> n;

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> matrix1[i][j];
        }
    }

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> matrix2[i][j];
        }
    }

    for (int k = 0; k < n; k++)   // Column.
    {
        for (int i = 0; i < n; i++)
        {
            isFound = true;
            for (int j = 0; j < m; j++)
            {
                if (matrix1[j][k] != matrix2[j][i])
                {
                    isFound = false;
                    break;
                }
            }
            if (isFound)
            {
                ct++;
            }
        }
    }
    cout << ct << endl;
    return 0;
}
