#include <iostream>
#include <string>
using namespace std;

int main(void){
    string input;
    string keyboard = "`1234567890-=qwertyuiop[]\\asdfghjkl;'zxcvbnm,./";
    while (getline(cin, input)){
        for (char &ch : input){
            if (!isspace(ch)){
                int position = keyboard.find(tolower(ch));
                cout << keyboard[position-2];
            }
            else cout << ch;
        }
        cout << endl;
    }
    return 0;
}