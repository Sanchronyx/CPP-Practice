#include <iostream>
#include <string>
using namespace std;

int GCD(int a, int b){
    if (b == 0)return a;
    else return GCD(b, a%b);
}

int convertDecimal (string input){
    int len = input.length()-1;
    int multiplier = 1, value = 0;
    for (int i = len; i >= 0; i--){
        if (input[i] == '1') value += multiplier;
        multiplier *= 2;
    }
    return value;
}

int main(void){
    int test_cases = 0, index = 1;
    cin >> test_cases;
    cin.ignore();
    while (test_cases--){
        string num1, num2;
        getline(cin, num1);
        getline(cin, num2);
        int output1 = convertDecimal(num1);
        int output2 = convertDecimal(num2);
        int result = GCD(output1, output2);
        if (result > 1)cout << "Pair #" << index++ << ": All you need is love!" << endl;
        else cout << "Pair #" << index++ << ": Love is not all you need!" << endl;
        
    }
    return 0;
}