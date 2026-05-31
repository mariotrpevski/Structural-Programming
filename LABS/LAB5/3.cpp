#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int redenBroj;
    double maxProsek;
    double maxSoodnos;
    for (int i = 0; i < n; i++) {
        int m;
        cin >> m;
        int suma = 0;
        double prosek = 0;
        double soodnos = 0;
        for (int j = 0; j < m; j++) {
            int tmp;
            cin >> tmp;
            suma += tmp;
        }
        prosek = (float) suma / m;
        int predmeti;
        cin >> predmeti;
        soodnos = (float) m / predmeti;
        double pom = soodnos * prosek + (1 - soodnos) * 5;
        if (i == 0 || pom > maxProsek) {
            redenBroj = i;
            maxProsek = pom;
            maxSoodnos = soodnos;
        }
    }
    cout << "Semester: " << redenBroj + 1 << endl;
    cout << "Grade point average : " << maxProsek << ", percentage of subjects passed: " << maxSoodnos * 100 << "%" <<
            endl;
}
