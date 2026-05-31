#include <iostream>
using namespace std;

int main() {
    int x, n;
    cin >> x >> n;
    int divider = 1;
    int temp = x;
    bool flag = false;
    while (temp) {
        divider *= 10;
        temp /= 10;
    }
    for (int i = 0; i < n; i++) {
        int num;
        cin >> num;
        temp = num;
        while (temp) {
            if (temp % divider == x) {
                cout << num << "\n";
                flag = true;
                break;
            }
            temp /= 10;
        }
    }
    if (!flag) cout << "Nema";
    return 0;
}
