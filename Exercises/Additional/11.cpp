#include <iostream>
#include <cstring>
#include <cmath>
using namespace std;
const int MAX = 101;

int calculateAbs(int n)
{
    return n >= 0 ? n : -n;
}

void printArray (int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void printZeros (int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << "0 ";
    }
    cout << endl;
}

int shiftRight (int arr[], int n, int x)
{
    if (x == 0)
        return 0;

    for (int i = n - 1; i > 0; i--)
    {
        arr[i] = arr[i - 1];
        arr[i - 1] = 0;
    }
    return shiftRight(arr, n, x - 1);
}

int shiftLeft (int arr[], int n, int x)
{
    if (x == 0)
        return 0;

    for (int i = 0; i < n - 1; i++)
    {
        arr[i] = arr[i + 1];
        arr[i + 1] = 0;
    }
    return shiftLeft(arr, n, x - 1);
}

int main()
{
    int k, arr[MAX], totalZeros = 0;
    cin >> k;

    for(int i = 0 ; i < k; i++)
    {
        int n;
        cin >> n;

        for (int j = 0; j < n; j++)
        {
            cin >> arr[j];
        }

        int calcXs = arr[0];
        if (calculateAbs(calcXs) >= n)
        {
            totalZeros++;
            printZeros(n);
            continue;
        }

        if (calcXs < 0)
            shiftLeft(arr, n, -calcXs);
        else if (calcXs > 0)
            shiftRight(arr, n, calcXs);

        printArray(arr, n);

    }
    cout << totalZeros << endl;

    return 0;
}