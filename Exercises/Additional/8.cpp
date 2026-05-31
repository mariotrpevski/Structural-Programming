#include <iostream>
#include <cstring>
#include <cmath>
#include <iomanip>
using namespace std;
const int MAX = 101;

int checkUpper(char matrix[MAX][MAX], char letter[], int row, int col)
{
    for (int i = 0; i < strlen(letter); i++)
    {
        if (matrix[row - i][col] != letter[i])
        {
            return 0;
        }
    }
    return 1;
}

int checkDown(char matrix[MAX][MAX], char letter[], int row, int col)
{
    for (int i = 0; i < strlen(letter); i++)
    {
        if (matrix[row + i][col] != letter[i])
        {
            return 0;
        }
    }
    return 1;
}

int checkRight(char matrix[MAX][MAX], char letter[], int row, int col)
{
    for (int i = 0; i < strlen(letter); i++)
    {
        if (matrix[row][col + i] != letter[i])
        {
            return 0;
        }
    }
    return 1;
}

int checkLeft(char matrix[MAX][MAX], char letter[], int row, int col)
{
    for (int i = 0; i < strlen(letter); i++)
    {
        if (matrix[row][col - i] != letter[i])
        {
            return 0;
        }
    }
    return 1;
}

int finalizeFunction(char matrix[MAX][MAX], char letter[], int row, int col)
{
    if (checkRight(matrix, letter, row, col))
    {
        cout << row << ", " << col << " -> " << row << ", " << col + strlen(letter) - 1 << endl;
    }
    else if (checkLeft(matrix, letter, row, col))
    {
        cout << row << ", " << col << " -> " << row << ", " << col - strlen(letter) + 1 << endl;
    }
    else if (checkUpper(matrix, letter, row, col))
    {
        cout << row << ", " << col << " -> " << row - strlen(letter) + 1 << ", " << col << endl;
    }
    else if (checkDown(matrix, letter, row, col))
    {
        cout << row << ", " << col << " -> " << row + strlen(letter) - 1 << ", " << col << endl;
    }
}

int main()
{
    int n;
    char matrix[MAX][MAX];
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> matrix[i][j];
        }
    }

    char letter[11];
    cin >> letter;

    int found = 0;

    for (int i = 0; i < n && !found; i++)
    {
        for (int j = 0; j < n && !found; j++)
        {
            found = finalizeFunction(matrix, letter, i, j);
        }
    }

    if (!found)
    {
        cout << "Not Found" << endl;
    }

    return 0;
}
