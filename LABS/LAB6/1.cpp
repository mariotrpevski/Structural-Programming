#include <iostream>
#include <iomanip>
using namespace std;
const int MAX = 100;

// Од стандарден влез се чита број n а потоа се чита и низа составена од n реални броеви.
// На екран да се испечати елементот кој што е најблиску до средната вредност на елементите на низата.

int main ()
{
    int n;
    double sum = 0.0;
    double elementsInArray = 0.0, difference = 0.0;
    cin >> n;
    double array[MAX];
    for (int i = 0; i < n; i++)
    {
        cin >> array[i];
        sum += array[i];
    }
    sum /= n;

    for (int i = 0; i < n; i++)
    {
        if (i == 0)
        {
            difference = sum - array[i];
            elementsInArray = array[i];
            if (difference < 0)
            {
                difference *= -1;
            }
        }

        double help = sum - array[i];
        if (help < 0)
        {
            help *= -1;
        }

        if (difference > help)
        {
            difference = help;
            elementsInArray = array[i];
        }
    }
    cout << fixed << setprecision(2) << elementsInArray << endl;
    return 0;
}