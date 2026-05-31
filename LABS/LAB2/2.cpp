#include <iostream>
using namespace std;

int main()
{
    int sixDigitNumber;
    cin >> sixDigitNumber;

    // 1 2 3 3 2 1
    if (sixDigitNumber / 100000 == sixDigitNumber % 10 && sixDigitNumber / 10000 % 10 == sixDigitNumber / 10 % 10 && sixDigitNumber / 1000 % 10 == sixDigitNumber / 100 % 10)
    {
        cout << "1" << endl;
    }
    else
    {
        cout << "0" << endl;
    }
    return 0;
}
