#include <iostream>
using namespace std;

int main ()
{
    int a, b;
    int sumOfDigits = 0;
    cin >> a >> b;
    for (int i = a; i < b; i++)
    {
        if (i % 3 == 0 && i % 2 != 0)
        {
            sumOfDigits += i;
        }
    }
    cout << sumOfDigits << endl;

    return 0;
}
