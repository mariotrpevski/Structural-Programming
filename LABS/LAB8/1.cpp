#include <iostream>
using namespace std;
const int MAX = 100;

bool isInteresting(int n, bool flag)
{
    if (n == 0)
    {
        return true;
    }
    if ((n % 10) % 2 == 0 && flag || (n % 10) % 2 != 0 && !flag)
    {
        return isInteresting(n / 10, !flag);
    }
    else
    {
        return false;
    }
}

void printArray(int arr[], int n, int i)
{
    if (i == n)
        return;

    printArray(arr, n, i + 1);
    if (isInteresting(arr[i], true) || isInteresting(arr[i], false))
    {
        cout << arr[i] << " " << endl;
    }
}

int main()
{
    int n, arr[MAX];
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    printArray(arr, n, 0);
    return 0;
}
