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
            int sumNeighbours = 0;
            // Check if the current element is negative
            if (matrix[i][j] < 0)
            {
                // Check if there is a valid element above the current element
                if (i > 0)
                {
                    sumNeighbours += matrix[i - 1][j];      // Add the element above
                }

                // Check if there is a valid element below the current element
                if (i < n - 1)
                {
                    sumNeighbours += matrix[i + 1][j];       // Add the element below
                }

                // Check if there is a valid element to the left of the current element
                if (j > 0)
                {
                    sumNeighbours += matrix[i][j - 1];      // Add the element to the left
                }

                // Check if there is a valid element to the right of the current element
                if (j < n - 1)                  
                {
                    sumNeighbours += matrix[i][j + 1];     // Add the element to the right
                }
                matrix[i][j] = sumNeighbours;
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