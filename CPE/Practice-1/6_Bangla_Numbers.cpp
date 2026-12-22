#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

void banglaNumber(long long number){
    if (number >= 10000000){
        banglaNumber (number / 10000000);
        cout << " kuti";
        number %= 10000000;
    }

    if (number >= 100000){
        banglaNumber (number / 100000);
        cout << " lakh";
        number %= 100000;
    }

    if (number >= 1000){
        banglaNumber(number / 1000);
        cout << " hajar";
        number %= 1000;
    }
    if (number >= 100){
        banglaNumber(number / 100);
        cout << " shata";
        number %= 100;
    }
    if (number > 0){
        cout << " " << number;
    }
}

int main(void){
    long long number = 0, order = 1;
    while (cin >> number){
        cout << setw(4) << order++ << ".";
        if (number == 0)cout << " 0";
        else banglaNumber(number);
        cout << endl;
    }
    return 0;
}