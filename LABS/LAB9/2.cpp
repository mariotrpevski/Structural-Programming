#include <iostream>
#include <cstring>
using namespace std;
const int MAX = 100;

int main()
{
    int m, n, matrix[MAX][MAX], maxSum;
    double totalSum = 0.0;
    cin >> m >> n;

    for (int i = 0; i < m; i++)
    {
        maxSum = 0;
        for (int j = 0; j < n; j++)
        {
            cin >> matrix[i][j];
            if (maxSum < matrix[i][j])
            {
                maxSum = matrix[i][j];
            }
            if (j == n - 1)
            {
                if (matrix[i][j] < maxSum)
                {
                    matrix[i][j] = maxSum;
                }
            }
            totalSum += matrix[i][j]; 
        }
    }

    double average = totalSum / (double)(m * n); 

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << matrix[i][j] << " ";
        }
        cout << "\n";
    }

    cout << average << endl;

    return 0;
}
