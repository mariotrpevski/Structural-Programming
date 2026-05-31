#include <iostream>
using namespace std;



int main ()
{
    int a, b, c;
    cin >> a >> b >> c;

    if (a < b && a <= c) 
    {
        cout << "Najmala vrednost ima brojot " << a << endl;
    }
    else if (a > b && b < c) 
    {
        cout << "Najmala vrednost ima brojot " << b << endl;
    }
    else if (a > c && b > c)
    {
        cout << "Najmala vrednost ima brojot " << c << endl;
    }
    else if (a == b && b == c && a == c)
    {
        cout << "Site tri broja imaat ista vrednost" << endl;
    }
    return 0;
}
