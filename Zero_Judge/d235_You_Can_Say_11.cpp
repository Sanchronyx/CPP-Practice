#include <iostream>
#include <string>
using namespace std;

bool isMultiple(string num){
    int sum1 = 0, sum2 = 0, result = 0;
    for (int i = 0; i < num.length(); i++){
        if (i % 2 != 0)sum1 += num[i] - '0';
        else sum2 += num[i] - '0';
    }
    result = abs(sum2 - sum1);
    if (result % 11 == 0)return true;
    else return false;
}

int main(void){
    string num;
    while (cin >> num){
        if (num == "0") break;
        bool decider = isMultiple(num);
        if (decider)cout << num << " is a multiple of 11." << endl;
        else cout << num << " is not a multiple of 11." << endl;
    }
    return 0;
}