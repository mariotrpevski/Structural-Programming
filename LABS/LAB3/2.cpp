#include <iostream>
using namespace std;

int main ()
{
    int a, b, c, d, e;
    cin >> a >> b >> c >> d >> e;
    int totalPoints = a + b + c + d + e;

    if (totalPoints < 50)
    {
        cout << "Predmetot ne e polozen" << endl;
    }
    else if (totalPoints > 51 && totalPoints <= 60)
    {
        cout << "Ocenka: 6, poeni: " << totalPoints << endl;
    }
    else if (totalPoints > 61 && totalPoints <= 70)
    {
        cout << "Ocenka: 7, poeni: " << totalPoints << endl;
    }
    else if (totalPoints > 71 && totalPoints <= 80)
    {
        cout << "Ocenka: 8, poeni: " << totalPoints << endl;
    }
    else if (totalPoints > 81 && totalPoints <= 90)
    {
        cout << "Ocenka: 9, poeni: " << totalPoints << endl;
    }
    else if (totalPoints > 91 && totalPoints <= 100)
    {
        cout << "Ocenka: 10, poeni: " << totalPoints << endl;
    }

    if (totalPoints % 10 == 0 && totalPoints != 50 && totalPoints != 100)
    {
        cout << "Ima uslov za povisoka ocenka" << endl;
    }
    else if (totalPoints > 50 && totalPoints != 100)
    {
        cout << "Nema uslov za povisoka ocenka" << endl;
    }

    return 0;
}
