#include <iostream>
using namespace std;
const int MAX = 100;

// Од тастатура се чита димензија на квадратна матрица(максимална големина 100х100).
// Треба да се провери дали матрицата го задоволува следниот услов:
// секој елемент од главната дијагонала да биде еднаков со збирот на елементите десно (во истата редица) од тој елемент.
// Ако матрицата го исполнува условот истата треба да се испечати на екран, а во спротивно се  печати -1.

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

    bool isFound, areEqual = true;
    int sum, totalSum;

    for (int i = 0; i < n; i++)
    {

        isFound = false;
        sum = 0, totalSum = 0;

        if (i == n - 1)
            break;

        for (int j = 0; j < n; j++)
        {

            if (isFound)
            {
                sum += matrix[i][j];
            }

            if (i == j)         // Main diagonal.
            {
                totalSum = matrix[i][j];
                isFound = true;
            }
        }
        if (sum != totalSum)
        {
            areEqual = false;
            break;
        }
    }

    if (!areEqual)
    {
        cout << "-1";
    }
    else
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                cout << matrix[i][j] << " ";
            }
            cout << "\n";
        }
    }
    return 0;
}