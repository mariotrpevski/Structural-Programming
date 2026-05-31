#include <iostream>
#include <cstring>
#include <cmath>
#include <iomanip>
using namespace std;
const int MAX = 100;

int maxNumber (int n)
{
    if (n == 0)
    {
        return 0;
    }
    
    int digit = n % 10;
    int nextDigit = maxNumber(n / 10);
    return (digit > nextDigit) ? digit : nextDigit;
}

int main ()
{
    int n;
    while (cin >> n)
    {
        cout << maxNumber(n) << endl;
    }
    return 0;
}