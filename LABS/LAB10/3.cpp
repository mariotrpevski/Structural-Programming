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

    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += matrix[0][i];
    }

    for (int i = 0; i < n; i++)
    {
        int ct = 0, ct2 = 0;
        for (int j = 0; j < n; j++)
        {
            ct += matrix[i][j];
            ct2 += matrix[j][i];
        }

        bool check = (ct == sum) && (ct == ct2) && (ct2 == sum);
        
        if (!check)
        {
            cout << "False" << endl;
            return 0;
        }
    }

    cout << "True" << endl;
    for (int i = 0 ; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i == j || i + j == n - 1)
            {
                matrix[i][j] = sum;
            }
            cout << matrix[i][j] << " ";
        }
        cout << "\n";
    }
    return 0;
}