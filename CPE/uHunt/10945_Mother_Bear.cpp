#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main(void){
    string sentence;
    while (getline(cin, sentence)){
        if (sentence == "DONE")break;
        string clean_sentence;
        int len = sentence.length();
        for (int i = 0; i < len; i++){
            if (isalpha(sentence[i]))clean_sentence.push_back(tolower(sentence[i]));
        }
        string reverse_sentence = clean_sentence;
        reverse(reverse_sentence.begin(), reverse_sentence.end());
        if (clean_sentence == reverse_sentence)cout << "You won't be eaten!" << endl;
        else cout << "Uh oh.." << endl;
    }
    return 0;
}