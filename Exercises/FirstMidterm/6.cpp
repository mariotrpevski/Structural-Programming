#include <iostream>
using namespace std;

// Да се напише програма во која од стандарден влез прво се внесува еден позитивен цел број z,
// а потоа последователно се внесуваат парови цели броеви (a, b).
// Внесувањето на парови цели броеви треба да заврши кога корисникот ќе го внесе парот (0, 0).
// Треба да се пресмета колку пати z е еднаков на збирот на секој внесен пар броеви a и b,
// како и колкав процент од вкупниот број внесени парови (a, b) даваат збир z
// (ЗАБЕЛЕШКА: парот (0, 0) не се зема во предвид при извршувањето на пресметките!).

int main ()
{
    int z;
    cin >> z;
    int counterZ = 0;
    double counterA = 0;

    while (true)                       
    {
        int a, b;
        cin >> a >> b;
        if (a == 0 && b == 0)
        {
            break;
        }

        if (a + b == z)
        {
            counterZ++;
        }
        counterA++;
    }
    cout << "Vnesovte " << counterZ << " parovi od broevi chij zbir e " << z << endl;
    cout << "Procentot na parovi so zbir " << z << " e " << (counterZ / counterA) * 100.0 << "%";
    return 0;
}