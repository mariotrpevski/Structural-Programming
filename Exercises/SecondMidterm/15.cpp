#include <iostream>
#include <cstring>
#include <cmath>
using namespace std;
const int MAX = 101;

int replace9With7Recursive (int n, int multiplier)
{
    if (n == 0)
    {
        return 0;
    }

    int lastDigit = n % 10;
    int replaced = (lastDigit == 9 ? 7 : lastDigit);
    return replace9With7Recursive(n / 10, multiplier * 10) + replaced * multiplier;
}

int replace9With7(int n)
{
    return replace9With7Recursive(n, 1);
}

void bubbleSort (int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main()
{
    int n, ct = 0;
    int arr[MAX];

    while (cin >> n)
    {
        arr[ct] = replace9With7(n);
        ct++;
    }

    bubbleSort(arr, ct);

    int totalElements = ct <= 5 ? ct : 5;
    for (int i = 0; i < totalElements; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}