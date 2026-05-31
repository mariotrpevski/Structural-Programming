#include <iostream>
using namespace std;

int main()
{
    int den, mesec, godina;
    cin >> den >> mesec >> godina;
    if (mesec < 1 || mesec > 12)
    {
        cout << "0" << endl;
    }
    if ((godina%400==0) || (godina%4==0) && (godina%100!=0))
    {
        if ((mesec==1) && (mesec <=12))
            if ((den >= 1) && (den <=31))
               cout << "1";
            else{
                cout << "0";
            }
    }
    {
        if ((mesec==2) && (mesec <=12))
            if ((den >= 1) && (den <=29))
                cout << "1";
            else{
                cout << "0";
            }
    }
    {
        if ((mesec==3) && (mesec <=12))
            if ((den >= 1) && (den <=31))
                cout << "1";
            else{
                cout << "0";
            }
    }
    {
        if ((mesec==4) && (mesec <=12))
            if ((den >= 1) && (den <=30))
                cout << "1";
            else{
                cout << "0";
            }
    }
    {
        if ((mesec==5) && (mesec <=12))
            if ((den >= 1) && (den <=31))
                cout << "1";
            else{
                cout << "0";
            }
    }
    {
        if ((mesec==6) && (mesec <=12))
            if ((den >= 1) && (den <=30))
                cout << "1";
            else{
                cout << "0";
            }
    }
    {
        if ((mesec==7) && (mesec <=12))
            if ((den >= 1) && (den <=31))
                cout << "1";
            else{
                cout << "0";
            }
    }
    {
        if ((mesec==8) && (mesec <=12))
            if ((den >= 1) && (den <=31))
                cout << "1";
            else{
                cout << "0";
            }
    }
    {
        if ((mesec==9) && (mesec <=12))
            if ((den >= 1) && (den <=30))
                cout << "1";
            else{
                cout << "0";
            }
    }
    {
        if ((mesec==10) && (mesec <=12))
            if ((den >= 1) && (den <=31))
                cout << "1";
            else{
                cout << "0";
            }
    }
    {
        if ((mesec==11) && (mesec <=12))
            if ((den >= 1) && (den <=30))
                cout << "1";
            else{
                cout << "0";
            }
    }
    {
        if ((mesec==12) && (mesec <=12))
            if ((den >= 1) && (den <=31))
                cout << "1";
            else{
                cout << "0" << endl;
            }
    }

    return 0;
}