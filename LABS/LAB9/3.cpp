#include <iostream>
using namespace std;
const int MAX = 100;



int main ()
{
    int n, arr[MAX], ct = 0;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int k;
    cin >> k;
    for (int i = 0; i < n; i++)
    {
        if (i == k)
        {
            int temp = arr[i - 1];
            arr[i - 1] = arr[i];
            arr[i] = temp;
        }
    }

    for (int i = n - 1; i >= 0; i--)
    {
        ct++;
        if (k + 1 == ct)
        {
            int temp = arr[i + 1];
            arr[i + 1] = arr[i];
            arr[i] = temp;
        }
    }
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}