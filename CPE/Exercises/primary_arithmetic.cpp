#include <iostream>
#include <vector>
using namespace std;

#define MAX 9

void carryOperation(vector <char> x, vector <char> y, int len){
    int carry = 0, i = 0;
    for (i = len-1; i > 0; i--){
        x[i] = x[i] - '0';
        y[i] = y[i] - '0';
        if (x[i] + y[i] > 9) carry++;
    }
    if (carry == 1) cout << carry << "carry operation." << endl;
    else if (carry > 1) cout << carry << "carry operations." << endl;
    else cout << "No carry operation." << endl;
}

int main(void){
    vector <char> input1(MAX, 0), input2(MAX, 0);
    int i =0, j = 0;
    char ch;
    
    while (cin >> ch){
        if (ch == ' ')break;
        input1.push_back(ch);
    }

    while (cin >> ch){
        if (ch == ' ')break;
        input2.push_back(ch);
    }

    auto length {size(input1)};
    length = length > size(input2) ? length : size(input2);
   
    carryOperation(input1, input2, length);
    return 0;
}