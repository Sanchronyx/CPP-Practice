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
    int len = sentences.size();
    int largest_len = 0;
    for (int i = 0; i < len; i++){
        largest_len = max(largest_len, (int)sentences[i].length());
    }
    for (int col = 0; col < largest_len; col++){
        for (int row = sentences.size()-1; row >= 0; row--){
            if (col < sentences[row].length())cout << sentences[row][col];
            else cout << " ";

        }
        cout << endl;
    }
    return 0;
}