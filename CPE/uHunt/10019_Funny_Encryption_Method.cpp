#include <iostream>
#include <vector>
using namespace std;

void encrypt (int num){
    vector <int> binary;
    vector <int> hexadecimal;
    int x1 = num, x2 = num;
    while (x1 > 0){
        binary.push_back(x1%2);
        x1 /= 2;
    }
    int b1 = 0, len = binary.size();
    for (int i = 0; i < len; i++){
        if (binary[i] == 1)b1++;
    }
    int temp_hex = 0, base = 1;
    while (x2 > 0){
        int digit = x2 % 10;
        temp_hex += digit * base;
        base *= 16;
        x2 /= 10;
    }
    int b2 = 0;
    while (temp_hex > 0){
        hexadecimal.push_back(temp_hex % 2);
        if (temp_hex % 2 == 1)b2++;
        temp_hex /= 2;
    }
    cout << b1 << " " << b2 << endl;
}

int main(void){
    int testcases = 0;
    cin >> testcases;
    while (testcases--){
        int input = 0;
        cin >> input;
        encrypt(input);
    }
    return 0;
}