#include <iostream>
using namespace std;
const int MAX = 100;

// Од тастатура се чита број n а потоа и низа од n елементи.
// Потребно е низата да се трансформира така што максималниот и минималниот елемент ќе си ги заменат местата,
// а на останатите елементи ќе им се додаде разликата меѓу максималниот и минималниот елемент.
// Самата трансформација треба да се изврши во функцијата void transform(int *arr, int n)

void transformArray(int arr[], int n)
{
    int minElement = 0, maxElement = 0, min = 999, max = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
            maxElement = i;
        }

        if (arr[i] < min)
        {
            min = arr[i];
            minElement = i;
        }
    }
    
    int finalResult = max - min;

    int temp = arr[maxElement];
    arr[maxElement] = arr[minElement];
    arr[minElement] = temp;

    for (int i = 0; i < n; i++)
    {
        if (i != maxElement && i != minElement)
        {
            arr[i] += finalResult;
        }
    }
}

void printArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << "\n";
}

int main ()
{
    int n, arr[MAX];
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    transformArray(arr, n);
    
    printArray(arr, n);
    return 0;
}
