#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main(void){
    string word;
    while (cin >> word){
        char lastword = '0';
        int len = word.length();
        for (int i = 0; i < len; i++){
            char code = '0';
            if (word[i] == 'B' || word[i] == 'F' || word[i] == 'P' || word[i] == 'V') code = '1';
            else if (word[i] == 'C' || word[i] == 'G' || word[i] == 'J' || word[i] == 'K' || word[i] == 'Q' || word[i] == 'S' || word[i] == 'X' || word[i] == 'Z') code = '2';
            else if (word[i] == 'D' || word[i] == 'T') code = '3';
            else if (word[i] == 'L') code = '4';
            else if (word[i] == 'M' || word[i] == 'N') code = '5';
            else if (word[i] == 'R') code = '6';
            if (code != '0' && lastword != code) cout << code;
            lastword = code;
        }
        cout << endl;
    }
    return 0;
}