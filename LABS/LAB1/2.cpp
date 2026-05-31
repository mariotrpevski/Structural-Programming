#include <iostream>
using namespace std;

int main ()
{
    int days;
    cin >> days;
    int year = days / 365;
    int year1 = days % 365;
    int month = year1 % 30;
    int month1 = year1 / 30;
    int days1 = month1 % 30;


    cout << "Years: " << year << ", months: " << days1 << ", days: " << month << endl;
    return 0;
}
