#include <iostream>
using namespace std;
const int MAX = 100;

// Од стандарден влез се читаат соодветно низа со M елементи и низа со N елементи,
// ваша задача е да ги споите двете низи во трета сортирана низа по растечки редослед.
// Објаснување: Се внесува најпрвин должината на првата низа М, па потоа се чита првата низа,
// потоа се внесува должината на втората низа N, па втората низа.
// Напомена: Елементите во двете низи кои се внесуваат се сортирани. Максималната должина на низите е 100.

void mergeArrays(int array1[], int m, int array2[], int n, int result[], int &resultSize, int index1 = 0, int index2 = 0)
{
    //Index with size;
    if (index1 < m && index2 < n)
    {
        if (array1[index1] < array2[index2])
        {
            result[resultSize++] = array1[index1++];
        }
        else
        {
            result[resultSize++] = array2[index2++];
        }
        mergeArrays(array1, m, array2, n, result, resultSize, index1, index2);
    }
    else
    {
        while (index1 < m)
        {
            result[resultSize++] = array1[index1++];
        }
        while (index2 < n)
        {
            result[resultSize++] = array2[index2++];
        }
    }
    
}

int main ()
{
    int m, n, array1[MAX], array2[MAX];

    cin >> m;
    for (int i = 0; i < m; i++)
    {
        cin >> array1[i];
    }

    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> array2[i];
    }
    
    int result = 0;
    int maxResultSize[MAX];

    mergeArrays(array1, m, array2, n, maxResultSize, result);
    
    for (int i = 0; i < result; i++)
    {
        cout << maxResultSize[i] << " ";
    }

    return 0;
}