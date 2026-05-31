#include <iostream>
#include <cstring>
#include <cmath>
using namespace std;
const int MAX = 101;

int findPositiveNumbers (int arr[], int n, int index)
{
    if (index == n)
        return 0;

    int currentNumber = arr[index];
    int ct = currentNumber > 0 ? 1 : 0;
    return ct + findPositiveNumbers(arr, n, index + 1);
}

int numberPositive (int arr[], int n)
{
    return findPositiveNumbers(arr, n, 0);
}

int main()
{
    int n, arr[MAX];
    cin >> n;
    
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    
    int finalValue = numberPositive(arr, n);
    cout << finalValue << endl;
    
    return 0;
}