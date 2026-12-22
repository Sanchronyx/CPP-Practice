#include <iostream>
#include <string>
using namespace std;

bool isMultiple(string a){
    int even = 0, odd = 0;
    int length = a.length();
    for (int i = 0; i < length; i++){
        if (i % 2 == 0)even += a[i] - '0';
        else odd += a[i] - '0';
    }
    if (abs(odd-even) % 11 == 0) return true;
    else return false;
}

int main(void){
    string input;
    while (cin >> input){
        if (input[0] == '0')break;
        bool check = isMultiple(input);
        if (check)cout << input << " is a multiple of 11." << endl;
        else cout << input << " is not a multiple of 11." << endl;
    }
    return 0;
}