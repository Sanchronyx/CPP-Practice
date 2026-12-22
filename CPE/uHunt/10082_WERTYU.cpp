#include <iostream>
#include <string>
using namespace std;

int main(void){
    char c;
    string keyboard = "`1234567890-=QWERTYUIOP[]\\ASDFGHJKL;'ZXCVBNM,./";
    string shifted = "1234567890-=QWERTYUIOP[]\\ASDFGHJKL;'ZXCVBNM,./";
    while (cin.get(c)){
        if (c == '\n') cout << c;
        else if (c == ' ') cout << ' ';
        else {
            int position = shifted.find(c);
            cout << keyboard[position];
        }
    }
    return 0;
}