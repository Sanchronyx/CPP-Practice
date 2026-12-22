#include <iostream>
#include <string>
using namespace std;

int main(void){
    string input;
    while (cin >> input && input != "0"){
        int remainder = 0;
        for (char digit : input){
            remainder = (remainder * 10 + (digit - '0'));
            cout << remainder << " ";
        }
        // cout << (remainder == 0 ? "1" : "0") << endl;
    }
    return 0;
}