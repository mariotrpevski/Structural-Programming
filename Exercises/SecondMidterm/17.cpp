#include <iostream>
#include <cstring>
#include <cmath>
#include <iomanip>
using namespace std;
const int MAX = 100;

// Од тастатура се внесуваат димензиите на една матрица (m,n <= 100), а потоа и елементите од матрицата.
// Да се трансформира матрицата така што средниот елемент во секоја редица ќе се замени со разликата (по апсолутна вредност)
// на сумата на елементите во првата половина од редицата и сумата на елементите во втората половина на редицата.
// Ако матрицата има парен број колони, се менува вредноста на средните два елемента.
// Средниот/те елемент/и влегува/ат во сумите (при непарен број на колони, средниот елемент влегува во двете суми!).
// Да се испечати на екран променетата матрица.

int main()
{
    int m, n, matrix[MAX][MAX];
    cin >> m >> n;

    for (int i = 0; i < m; i++)             // Rows
    {
        for (int j = 0; j < n; j++)         // Cols
        {
            cin >> matrix[i][j];
        }
    }

    for (int i = 0; i < m; i++)             // Rows
    {
        int sum1 = 0, sum2 = 0;
        for (int j = 0; j < n; j++)         // Cols
        {
            int arithVal = (n / 2);

            if (j < arithVal)
            {
                sum1 += matrix[i][j];
            }

            arithVal = n % 2 == 0 ? (n / 2) - 1 : (n / 2);

            if (j > arithVal)
            {
                sum2 += matrix[i][j];
            }

            int difference = sum1 - sum2 >= 0 ? sum1 - sum2 : sum2 - sum1;

            if (n % 2 == 0)
            {
                matrix[i][arithVal] = matrix[i][arithVal + 1] = difference;
            }
            else
            {
                matrix[i][arithVal] = difference;
            }
        }
    }

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << matrix[i][j] << " ";
        }
        cout << "\n";
    }

    return 0;
}

