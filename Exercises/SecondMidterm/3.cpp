#include <iostream>
#include <cstring>
#include <cmath>
#include <iomanip>
using namespace std;
const int MAX = 1001;

// Од тастатура во низа се внесуваат N позитивни цели броеви (N <= 100), а потоа се внесува и цел број ind (ind >= 0).
// Да се напише функција sum_pos која ја прима низата, бројот ind (кој претставува индекс во низата) и бројот на валидни елементи во низата.
// Функцијата треба да врати сумата на сите елементи почнувајќи од дадениот индекс ind па се до крајот на низата.
// Ако индексот ind е поголем од N функцијата треба да врати 0.

int sumPositions (const int arr[], int index, int n)
{
    int sum = 0;
    for (int i = index; i < n; i++)
    {
        sum += arr[i];
    }
    return sum;
}

int main()
{
    int n, arr[MAX], index;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    cin >> index;
    int finalValue = sumPositions(arr, index, n);
    cout << finalValue << endl;
    return 0;
}