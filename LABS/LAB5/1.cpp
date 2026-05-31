#include <iostream>
using namespace std;

int main() {
    int number = 1, counter = 0, joker = 0;
    while (1) {
        cin >> number;
        if (number > 90 || number < 1) break;
        counter++;
        if (counter < 8) joker = joker * 10 + number % 10;
        else joker += number;
    }
    cout << joker;
    return 0;
}
