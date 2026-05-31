#include <iostream>
#include <cstring>
#include <cmath>
#include <iomanip>
using namespace std;
const int MAX = 1001;

// Еден елемент од матрица ја дели матрицата на 4 квадранти (прикажани на сликата).
// Притоа самиот елемент кој ја дели матрицата припаѓа во четвртиот квадрант (-5 во примерот на сликата).
// Од стандарден влез се внесува матрица со димензии NxM (1 <= N, M < 100).
// Потоа се внесуваат два броеви кои претставуваат индекси на еден елемент од матрицата.
// Да се најдат сумите на секој од квадрантите и да се испечатат на стандарен излез.
// Притоа се печати сумата за првиот квадрант, па за вториот, па третиот и на крај за четвртиот.
// Доколку не може да се креира квадрант, тогаш за сумата на тој квадрант треба да се испечати 0.

int main()
{
    int m, n, matrix[MAX][MAX];
    cin >> m >> n;
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> matrix[i][j];
        }
    }

    int x, y;
    cin >> x >> y;

    int firstQuadrant = 0, secondQuadrant = 0, thirdQuadrant = 0, fourthQuadrant = 0;

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i < x && j >= y)     
            {
                firstQuadrant += matrix[i][j];
            }
            else if (i < x && j < y)   
            {
                secondQuadrant += matrix[i][j];
            }
            else if (i >= x && j < y)            
            {
                thirdQuadrant += matrix[i][j];
            }
            else if (i >= x && j >= y)                
            {
                fourthQuadrant += matrix[i][j];
            }
        }
    }

    cout << firstQuadrant << " " << secondQuadrant << " " << thirdQuadrant << " " << fourthQuadrant << endl;

    return 0;
}