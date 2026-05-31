#include <iostream>
using namespace std;
const int MAX = 100;

bool isPrimeNumber(int n)
{
    for (int i = 2; i < n; i++)
    {
        if (n % i == 0)
        {
            return false;
        }
    }
    return true;
}

int main ()
{
    int n, arr[MAX];
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    for (int i = 0; i < n; i += 2)
    {
        if (i + 1 < n)
        {
            int digit = arr[i] * 10 + arr[i + 1];
            if (isPrimeNumber(digit))
            {
                cout << "brojot " << digit << " e prost" << endl;
            }
            else
            {
                cout << "brojot " << digit << " NE e prost" << endl;
            }
        }
        else
        {
            int digit = arr[i];
            if (isPrimeNumber(digit))
            {
                cout << "brojot " << digit << " e prost" << endl;
            }
            else
            {
                cout << "brojot " << digit << " NE e prost" << endl;
            }
        }
    }

    return 0;
}