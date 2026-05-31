#include <iostream>
#include <cstring>
#include <cmath>
#include <iomanip>
using namespace std;
const int MAX = 1001;

// На стандарден влез се дадени повеќе редови со броеви така што секој ред започнува со еден цел број (N>=1)
// што означува колку броеви следуваат по него во истиот ред.
// Да се напише програма која на СИ за секој ред ќе го испечати бројот со најголема најзначајна цифра.
// Читањето на броеви завршува кога ќе се прочита бројот 0.

int mostSignificantNumber (int n)
{
    while (n > 9)
        n /= 10;
    return n;
}

int main()
{
    int n, arr[MAX], maxNumber, maxIndex = 0;
    while (cin >> n)
    {
        maxNumber = 0;
        if (n == 0)
        {
            break;
        }
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
            if (mostSignificantNumber(arr[i]) > maxNumber)
            {
                maxNumber = mostSignificantNumber(arr[i]);
                maxIndex = i;
            }
        }
        cout << arr[maxIndex] << endl;
    }
    return 0;
}