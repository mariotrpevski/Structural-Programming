#include <iostream>
using namespace std;
const int MAX = 100;

int main ()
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

    for (int i = 0; i < n; i++)
    {
        double sum = 0.0, ct = 0.0;
        for (int j = 0; j < n - i - 1; j++)
        {
            sum += matrix[i][j];
            ct++;
        }

        for (int j = n - 1; j > n - i - 1; j--)
        {
            matrix[i][j] = matrix[i][j] < (sum / ct) ? -1 : matrix[i][j];
        }
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << matrix[i][j] << " ";
        }
        cout << "\n";
    }
    return 0;
}