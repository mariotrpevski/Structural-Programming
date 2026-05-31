#include <iostream>
#include <cstring>
using namespace std;
const int MAX = 100;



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

    int y, arr[MAX], diagonal[MAX];
    cin >> y;
    
    for (int i = 0; i < n; i++)
    {
        arr[i] = matrix[i][y];
        diagonal[i] = matrix[i][i];
    }
    
    for (int i = 0; i < n; i++)
    {
        matrix[i][y] = diagonal[i];
        matrix[y][i] = diagonal[i];
        matrix[i][i] = arr[i];
    }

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