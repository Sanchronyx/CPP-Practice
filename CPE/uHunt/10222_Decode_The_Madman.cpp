#include <iostream>
#include <string>
using namespace std;

int main(void){
    string sentence;
    string keyboard = "qwertyuiop[]\\asdfghjkl;'zxcvbnm,./";
    getline(cin, sentence);
    int length = sentence.length();
    for (int i = 0; i < length; i++){
        if (!isspace(sentence[i])) cout << " ";
        
    }
    return 0;
}