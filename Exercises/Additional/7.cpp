#include <iostream>
#include <cstring>
#include <cmath>
#include <iomanip>
using namespace std;
const int MAX = 100;

void moveNegativeNumbers (const int arr[], int n)
{
    int positiveArr[MAX], pos = 0, totalPos = 0;
    int negativeArr[MAX], neg = 0, totalNeg = 0;
    
    for (int i = 0; i < n; i++)
    {
        if (arr[i] >= 0)
        {
            positiveArr[pos++] = arr[i];
            totalPos++;
        }
        
        if (arr[i] < 0)
        {
            negativeArr[neg++] = arr[i];
            totalNeg++;
        }
    }
    
    for (int i = 0; i < totalPos; i++)
    {
        cout << positiveArr[i] << " " ;
    }

    for (int i = 0; i < totalNeg; i++)
    {
        cout << negativeArr[i] << " " ;
    }
    
}

int main ()
{
    int n, arr[MAX];
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    moveNegativeNumbers(arr, n);

    return 0;
}