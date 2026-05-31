#include <iostream>
#include <cstring>
#include <cmath>
#include <iomanip>
using namespace std;
const int MAX = 1001;

// Да се имплементира рекурзивна функција која за низа од цели броеви $[a{0}, a{1}, ..., a_{n-1}]$ ќе ја пресмета вредноста на непрекинатата дропка дефинирана како:
// v=a0+1a1+...1an−2+1an−1
// Да се напише програма во која се чита цел број N, по што се читаат елементите на низа од N цели броеви (не повеќе од 100).
// Потоа се повикува рекурзивната функција и се печати резултатот во нов ред.

double fraction (int arr[], int n, int index)
{
    if (index == n - 1)
    {
        return arr[index];
    }
    return arr[index] + (1 / fraction(arr, n, index + 1));
}

int main()
{   
    int n, arr[MAX];
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    double finalValue = fraction(arr, n, 0);
    cout << finalValue << endl;
    return 0;
}
