#include <iostream>
#include <cstring>
#include <cmath>
#include <iomanip>
using namespace std;
const int MAX = 1001;

// Од стандарден влез се чита ливче во спортска обложувалница.
// Во првиот ред е запишана сумата на уплата (цел број).
// Потоа во секој нареден ред кој се чита од стандарден влез (се додека не се прочита знакот #) е запишан по еден тип во следниот формат:
// ab12 1 1.25
// Првиот број е шифрата на типот (низа од знаци која не е подолга од 9 знаци), вториот број е типот (може да биде 1, 0 или 2) додека третиот број е коефициентот (реален број).
// Ваша задача е да го испечатите типот со најголем коефициент како и можната добивка на ливчето.
// Доколку има повеќе типови со ист максимален коефициент, да се испечати првиот.
// Можната добивка се пресметува како производ на сите коефициенти со сумата на уплата.

int main()
{
    int sum;
    char code[MAX], maxCode[MAX];
    int type, maxType;  //1, 0, 2;
    double coefficient, maxCoefficient;
    double maxPayment = 1.0;
    cin >> sum;
    maxPayment *= (double)sum;
    while (true)
    {
        cin >> code;
        
        if (code[0] == '#')
        {
            break;
        }
        
        cin >> type;
        cin >> coefficient;
        
        if (coefficient > maxCoefficient)
        {
            maxCoefficient = coefficient;
            maxType = type;
            strcpy(maxCode, code);
        }
        
        maxPayment *= coefficient;
    }
    
    cout << maxCode << " " << maxType << " " << maxCoefficient << endl;
    cout << maxPayment << endl;

    return 0;
}