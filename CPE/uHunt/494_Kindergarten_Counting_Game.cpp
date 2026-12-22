#include <iostream>
#include <string>
using namespace std;

int main(void){
    string input;
    while (getline(cin, input)){
        int len = input.length(), count = 0;
        bool wordcheck = false;
        for (int i = 0; i < len; i++){
            char ch = input[i];
            if (ch >= 'A' && ch <= 'Z' || ch >= 'a' && ch <= 'z'){
                if (!wordcheck){
                    count++;
                    wordcheck = true;
                }
            }
            else wordcheck = false;
        }
        cout << count << endl;
    }
    return 0;
}