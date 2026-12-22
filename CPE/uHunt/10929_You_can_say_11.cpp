#include <iostream>
#include <string>
using namespace std;

int main(void){
    string input;
    while (cin >> input){
        if (input == "0")break;
        int length = input.length();
        int even = 0, odd = 0;
        for (int i = 0; i < length; i++){
            if (i % 2 == 0)even += input[i] - '0';
            else odd += input[i] - '0';
        }
        if (even - odd == 0 || (even - odd) % 11 == 0)cout << input << " is a multiple of 11." << endl;
        else cout << input << " is not a multiple of 11." << endl;
    }
    return 0;   
}