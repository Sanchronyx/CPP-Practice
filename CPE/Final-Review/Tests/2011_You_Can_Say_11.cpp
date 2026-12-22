#include <iostream>
#include <string>
using namespace std;

int main(void){
    string input;
    while (getline(cin, input)){
        if (input == "0")break;
        int left = 0, right = 0, len = input.length();
        for (int i = 0; i < len; i++){
            if (i == 0 || i % 2 == 0)left += input[i] - '0';
            else right += input[i] - '0';
        }
        int multiple = abs(right-left);
        if (multiple % 11 == 0 || multiple == 0 || multiple == 11)cout << input << " is a multiple of 11." << endl;
        else cout << input << " is not a multiple of 11." << endl;
    }
    return 0;
}
