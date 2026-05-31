#include <iostream>
using namespace std;

int main ()
{
    int points;
    double attendance;

    cin >> points >> attendance;

    if (points > 0 && points < 100 && attendance > 0)
    {
        if (points >= 60 && attendance >= 0.8)
        {
            cout << "Odlichna ocenka" << endl;
        }
        else if (points >= 50 && attendance > 0.7)
        {
            cout << "Zadovolitelna ocenka" << endl;
        }
        else
        {
            cout << "Prosechen rezultat" << endl;
        }
    }
    else
    {
        cout << "Nevalidni vlezni podatoci" << endl;
    }

    return 0;
}