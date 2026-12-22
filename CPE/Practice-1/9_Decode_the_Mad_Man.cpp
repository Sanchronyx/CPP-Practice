#include <iostream>
#include <string>
using namespace std;

int main(void){
    string code, decode;
    string key = "`1234567890-=qwertyuiop[]\\asdfghjkl;'zxcvbnm,./";
    while(getline(cin, code)){
        for (int i = 0; i < code.length(); i++){
            if (isalpha(code[i])) code[i] = tolower(code[i]);
            size_t letter = key.find(code[i]);
            if (code[i] == ' ' || code[i] == '\n'){
                cout << code[i]; 
                continue;
            }
            else if (letter >= 2) cout << key[letter-2];
            else cout << code[i];
        }
        cout << endl;
    }
    return 0;
}