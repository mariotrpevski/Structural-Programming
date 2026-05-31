#include <iostream>
using namespace std;

int sumOfDigits (int n)
{
    int sum = 0;
    while (n)
    {
        sum += (n % 10);            
        n /= 10;
    }
    return sum;
}

int highestDigit (int n)
{
    int sum = n % 10;
    while (n)
    {
        if (n % 10 > sum)
        {
            sum = n % 10;
        }
        n /= 10;
    }
    return sum;
}

int main ()
{
    int n;
    int digit = 0;
    while (cin >> n)
    {
        cout << n << ": " << sumOfDigits(n) + digit << endl;
        digit = highestDigit(n);
    }
    return 0;
}