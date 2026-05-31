#include <iostream>
#include <cstring>
using namespace std;
const int MAX = 100;

void transformMatrix(int matrix[MAX][MAX], int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (matrix[i][j] % 2 == 0)
            {
                matrix[i][j] = (i + j);
            }
        }
    }
}

int main()
{
    int n, matrix[MAX][MAX];
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> matrix[i][j];
        }
    }

    transformMatrix(matrix,n);

    for (int i = 0 ; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << matrix[i][j] << " ";
        }
        cout << "\n";
    }
    return 0;
}