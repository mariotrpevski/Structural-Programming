#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int maxBr = 0;

    int sum = 0;
    for (int i = 0; i < n; i++) {
        int br;
        cin >> br;
        int num = br;

        int sumaCifri = 0;

        while (num) {
            sumaCifri += num % 10;
            num /= 10;
        }

        if (br > maxBr && sumaCifri % 2 == 0) {
            maxBr = br;
        }
    }

    cout << maxBr;


    return 0;
}
