#include <iostream>
#include <algorithm>
#include <string>
using namespace std;

int getValue (char c){
    if (c >= '0' && c <= '9') return c - '0';
    if (c >= 'A' && c <= 'Z') return c - 'A' + 10;
    if (c >= 'a' && c <= 'z') return c - 'a' + 36;
    return -1;
}

int main(void){
    string number;
    while (getline(cin, number)){
        int sum = 0;
        int maxDigit = 0;
        for (char c : number){
            int value = getValue(c);
            if (value == -1)continue;
            sum += value;
            maxDigit = max(maxDigit, value);
        }
        int minimumBase = max(2, maxDigit + 1);
        bool found = false;
        for (int base = minimumBase; base <= 62; base++){
            if (sum % (base - 1) == 0){
                cout << base << endl;
                found = true;
                break;
            }
        }
        if (!found)cout << "such number is impossible!" << endl;
    }
    return 0;
}