#include <iostream>
#include <iomanip>
using namespace std;

void bangla(long long int num){
    if (num >= 10000000){
        bangla (num / 10000000);
        cout << " kuti";
        num %= 10000000;
    }
    if (num >= 100000){
        bangla (num / 100000);
        cout << " lakh";
        num %= 100000;
    }
    if (num >= 1000){
        bangla (num / 1000);
        cout << " hajar";
        num %= 1000;
    }
    if (num >= 100){
        bangla (num / 100);
        cout << " shata";
        num %= 100;
    }
    if (num){
        cout << " " << num;
    }
}

int main(void){
    long long int num = 0, index = 1;
    while (cin >> num){
        cout << right << setw(4) << index++ << ".";
        if (num == 0) {
            cout << " 0" << endl;
            continue;
        }
        bangla(num);
        cout << endl;
    }
    return 0;
}