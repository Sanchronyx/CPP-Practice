#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main(void){
    string line;
    vector <string> sentence;
    while (getline(cin, line)){
        sentence.push_back(line);
    }
    int max_len = 0;
    for (auto &lengthCheck : sentence){
        if (lengthCheck.size() > max_len) max_len = lengthCheck.size();
    }
    for (auto &individual : sentence){
        individual.resize(max_len, ' ');
    }
    for (int i = 0; i < max_len; i++){
        for (int j = sentence.size() - 1; j >= 0; j--){
            cout << sentence[j][i];
        }
        cout << endl;
    }
    return 0;
}