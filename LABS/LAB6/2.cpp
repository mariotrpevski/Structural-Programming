#include <iostream>
using namespace std;
const int MAX = 100;

// Да се напише програма со која ќе се печатат најмалите k елементи од низата.
// Низата и бројот на најмалите елементи се внесуваат преку тастатура.

void bubbleSort(int array[], int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (array[j] > array[j + 1])
            {
                int temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }
}

int main ()
{
    int n, k;
    int array[MAX];
    cin >> n >> k;
    for (int i = 0; i < n; i++)
    {
        cin >> array[i];
    }

    bubbleSort(array, n);

    cout << k << "-te najmali elementi se: ";
    for (int i = 0; i < k; i++)
    {
        cout << array[i] << " ";
    }
    return 0;
}