#include <iostream>
#include <map>
#include <string>
#include <vector>
#include <iomanip>
using namespace std;

int main(void){ 
    int num_tests = 0;
    cin >> num_tests;
    while (num_tests--){
        int K = 0;
        cin >> K;
        map <char, int> letter_value;
        for (int i = 0; i < K; i++){
            char ch;
            int num = 0;
            cin >> ch >> num;
            letter_value.insert({ch, num});
        }
        int M = 0;
        cin >> M;
        cin.ignore();
        vector <string> sentences;
        for (int i = 0; i < M; i++){
            string sentence;
            getline(cin, sentence);
            sentences.push_back(sentence);
        }
        double count = 0;
        for (int i = 0; i < M; i++){
            int len = sentences[i].length();
            for (int j = 0; j < len; j++){
                auto it = letter_value.find(sentences[i][j]);
                if (it != letter_value.end())count += it->second;
            }
        }
        cout << fixed << setprecision(2) << count/100 << "$" << endl;
    }
    return 0;
}