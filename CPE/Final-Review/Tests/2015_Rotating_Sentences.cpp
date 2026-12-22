#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main(void){
    string sentence;
    vector <string> sentences;
    while (getline(cin, sentence)){
        sentences.push_back(sentence);
    }
    int len = sentences.size(), true_len = 0;
    for (int i = 0; i < len; i++){
        true_len = max((int)sentences[i].length(), true_len);
    }
    for (int i = 0; i < true_len; i++){
        for (int j = len-1; j >= 0; j--){
            if ((size_t)i < sentences[j].length())cout << sentences[j][i];
            else cout << " ";
        }
        cout << endl;
    }
    return 0;   
}