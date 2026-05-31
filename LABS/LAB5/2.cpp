#include <iostream>
using namespace std;

int main() {
    int a, b, total = 0;
    cin >> a >> b;

    for (int i = a + 1; i <= b; i++) {
        if (i % 2 == 0 && i % 7 == 0) {
            cout << i << endl;
            ++total;
        }
        if (i % 2 != 0 && i % 3 != 0) {
            cout << i << endl;
            ++total;
        }
    }

    if (total == 0) {
        cout << "0";
    } else {
        cout << (total * 1.0 / (b - a) * 100.0) << "%";
    }
    return 0;
}
