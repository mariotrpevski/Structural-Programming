#include <iostream>
#include <cstring>
#include <cmath>
#include <iomanip>
#include <climits>
using namespace std;
const int MAX = 100;

int pairNumbers(int arr[], int n)
{
    int ct, min = INT_MAX;
    for (int i = 0; i < n; i++)
    {
        ct = 0;
        for (int j = 0; j < n; j++)
        {
            if (arr[j] == arr[i])
            {
                ct++;
            }
        }
        if (ct % 2 == 0 && arr[i] < min)
        {
            min = arr[i];
        }
    }
    return (min == INT_MAX) ? 0 : min;
}

int main ()
{
    int n, arr[MAX];
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int finalValue = pairNumbers(arr, n);

    if (finalValue != 0)
    {
        cout << "Najmaliot element koj se pojavuva paren broj pati e " << finalValue << endl;
    }
    else
    {
        cout << "Nitu eden element ne se pojavuva paren broj pati!" << endl;
    }

    return 0;
}