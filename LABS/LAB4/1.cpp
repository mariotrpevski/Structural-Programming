#include <iostream>
#include <string>
using namespace std;


int main() {
    int x, broj, brCifriX = 0;
    cin >> x;

    int temp = x;
    while (temp > 0) {
        brCifriX++;
        temp /= 10;
    }

    while (cin >> broj) {
        int brCifri = 0;
        temp = broj;
        while (temp > 0) {
            brCifri++;
            temp /= 10;
        }

        if (brCifri == brCifriX) {
            cout << broj << endl;
        }
    }

    return 0;
}
