#include <iostream>
#include <cstring>
#include <cmath>
#include <iomanip>
using namespace std;
const int MAX = 1001;

// Од тастатура се внесуваат димензиите на една матрица (m, n <= 100), а потоа и елементите од матрицата.
// Да се генерира низа (со најмногу m)
// така што секој елемент од низата се добива со наоѓање на елементот во секоја редица од матрицата што е најоддалечен од аритметичката средина во рамки на таа редица.
// Ако постојат повеќе елементи што се најоддалечени од аритметичката средина, тогаш се зема предвид првиот.
// Редоследот на запишување на елементите во низата одговара на редоследот на редиците.

double absolute (double n)
{
    return n >= 0 ? n : -n;
}

int main()
{
    int rows, cols, matrix[MAX][MAX];
    double maxValue, sum, arithmetic;
    cin >> rows >> cols;
    for (int i = 0; i < rows; i++)
    {
        sum = 0;
        for (int j = 0; j < cols; j++)
        {
            cin >> matrix[i][j];
            sum += matrix[i][j];
        }

        arithmetic = sum / cols;
        maxValue = matrix[i][0];
        
        for (int j = 0; j < cols; j++)
        {
            if (absolute(arithmetic - matrix[i][j]) > absolute(arithmetic - maxValue))
            {
                maxValue = matrix[i][j];
            }
        }
        cout << maxValue << " ";
    }

    return 0;
}
