#include <iostream>
using namespace std;

// Од стандарден влез се чита еден природен број n.
// Меѓу природните броеви помали од n,
// да се најде оној чиј што збир на делителите е најголем.
// Во пресметувањето на збирот на делителите на даден број, да не се зема предвид самиот број.

int sumOfDivisors (int n)
{
    int sum = 0;
    for (int i = 1; i < n; i++)
    {
        if (n % i == 0)
        {
            sum += i;
        }
    }
    return sum;
}

int main ()
{
    int n;
    int max = 0, sum = 0;
    int temp = 0;
    cin >> n;

    for (int i = 1; i < n; i++)
    {
        temp = sumOfDivisors(i);
        if (temp > max)
        {
            max = temp;
            sum = i;
        }
    }
    cout << sum << endl;
    return 0;
}
