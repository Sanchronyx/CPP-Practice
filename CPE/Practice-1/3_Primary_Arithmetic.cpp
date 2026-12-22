#include <iostream>
using namespace std;

void carryOperations(int num1, int num2){
    int count = 0, carry = 0;
    while (num1 != 0 || num2 != 0){
        if (num1 % 10 + num2 % 10 + carry > 9){
            count++;
            carry = 1;
        }
        else carry = 0;
        num1 /= 10, num2 /= 10;
    }
    if (count == 0)cout << "No carry operation." << endl;
    else if (count == 1)cout << "1 carry operation." << endl;
    else if (count >= 2)cout << count << " carry operations." << endl;
}

int main(void){
    int num1 = 0, num2 = 0;
    while (cin >> num1 >> num2){
        if (num1 == 0 && num2 == 0)break;
        else carryOperations(num1, num2);
    }
    return 0;
}