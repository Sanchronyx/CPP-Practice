#include <iostream>
using namespace std;

int isCarry(int a, int b){
    int aa = max(a, b), bb = min(a, b), count = 0, carry = 0;
    while (aa > 0){
        if ((aa % 10 + bb % 10 + carry) > 9) {
            carry = 1;
            count++;
        }
        else carry = 0;
        aa /= 10;
        bb /= 10;
    }
    return count;
}

int main(void){
    int numOne = 0, numTwo = 0;
    while (cin >> numOne >> numTwo){
        if (numOne == 0 && numTwo == 0)break;
        int count = isCarry(numOne, numTwo);
        if (count == 0) cout << "No carry operation." << endl;
        else if (count == 1)cout << "1 carry operation." << endl;
        else if (count > 1)cout << count << " carry operations." << endl;
    }
    return 0;
}