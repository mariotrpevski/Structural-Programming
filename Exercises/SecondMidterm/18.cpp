#include <iostream>
#include <cstring>
#include <cmath>
#include <iomanip>
using namespace std;
const int MAX = 100;

// За квадратна матрица А со димензии n x n, од стандарден влез се внесува бројот n (n > 2) и елементите на матрицата (реални броеви).
// Нека X e збирот од елементите под главната дијагонала во матрицата А.
// Нека Y е збирот од елементите под споредната дијагонала во матрицата А.
// Да се креира нова матрица B на следниот начин:
// сите елементи од главната дијагонала во матрицата B треба да имаат вредност X
// сите елементи од споредната дијагонала во матрицата B треба да имаат вредност Y
// ако даден елемент припаѓа и на главната и на споредната дијагонала во матрицата B, тогаш неговата вредност e X+Y
// сите останати елементи во матрицата B имаат вредност 0
// Новата матрица B да се испечати на стандарден излез.

int main()
{
    int n;
    double matrixA[MAX][MAX], matrixB[MAX][MAX];
    double sumBelowMainDiagonalX = 0.0, sumBelowSideDiagonalY = 0.0;
    cin >> n;

    if (n < 2)
    {
        return 0;
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> matrixA[i][j];

            if (i > j)
            {
                sumBelowMainDiagonalX += matrixA[i][j];
            }
            if (i + j > n - 1)
            {
                sumBelowSideDiagonalY += matrixA[i][j];
            }
        }
    }

    for (int i = 0; i < n; i++)
    {
        matrixB[i][i] = sumBelowMainDiagonalX;
    }

    for (int i = 0; i < n; i++)
    {
        matrixB[i][n - 1 - i] = sumBelowSideDiagonalY;
    }

    if (n % 2 != 0)
    {
        matrixB[n / 2][n / 2] = sumBelowMainDiagonalX + sumBelowSideDiagonalY;
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << matrixB[i][j] << " ";
        }
        cout << "\n";
    }

    return 0;
}

