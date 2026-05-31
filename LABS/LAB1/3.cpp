#include <iostream>
using namespace std;

// Да се напише програма со која се внесува трицифрен број.
// Ако внесениот број е трицифрен треба да се одреди цифрата на единици, десетки и стотки.
// Исто така треба да се провери и дали цифрата на единици е парен или непарен број, доколку е парен број променливата ediniciParenBroj треба да има вредност true, во спротивно треба да има вредност false.
// Ако внесениот број не е трицифрен, треба да се испечати соодветна порака дека не станува збор за трицифрен број.
// Напомена: бројот 0 се смета за парен број
// Појаснување: За бројот 367, цифрата на единици е 7, на десетки е 6, а на стотки е 3. Вредноста на променливата ediniciParenBroj треба да биде false.


int main ()
{
    int threeDigitNumber;
    bool ediniciParenBroj;
    cin >> threeDigitNumber;

    int firstDigit = (threeDigitNumber / 100 % 10);
    int secondDigit = (threeDigitNumber / 10 % 10);
    int thirdDigit = (threeDigitNumber % 10);
    cout << "Vrednosta na stotki, desetki i edinici e: " << firstDigit << "," << secondDigit << "," << thirdDigit << endl;
    if (threeDigitNumber % 2 == 0)
    {
        ediniciParenBroj = true;
        cout << "Vredonsta na promenlivata ediniciParenBroj e " << ediniciParenBroj << endl;
    }
    else
    {
        ediniciParenBroj = false;
        cout << "Vredonsta na promenlivata ediniciParenBroj e " << ediniciParenBroj << endl;
    }

    return 0;
}
