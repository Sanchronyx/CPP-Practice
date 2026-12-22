#include <iostream>
#include <string>
#include <sstream>
using namespace std;

int main(void){
    string sentence, word;
    while (getline(cin, sentence)){
        stringstream ss(sentence);
        bool first = true;
        while (ss >> word){
            if (!first)cout << " ";
            first = false;
            int length = word.length();
            for (int i = length-1; i >= 0; i--){
                cout << word[i];
            }
        }
        cout << endl;
    }
    return 0;
}