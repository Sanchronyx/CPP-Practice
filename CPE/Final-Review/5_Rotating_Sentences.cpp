#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main(void){
    vector <string> sentences;
    string sentence;
    while (getline(cin, sentence)){
        sentences.push_back(sentence);
    }
    int length = 0;
    for (auto const &it : sentences){
        length = max(length, (int)it.length());
    }
    for (int col = 0;col < length; col++){
        for (int row = sentences.size()-1; row >= 0; row--){
            if ((size_t)col < sentences[row].length())cout << sentences[row][col];
            else cout << " ";
        }
        cout << endl; 
    }
    return 0;
} 