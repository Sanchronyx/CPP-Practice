#include <iostream>
#include <map>
#include <string>
#include <cctype>
#include <vector>
#include <algorithm>
using namespace std;

bool comp(pair <char, int> &a, pair <char, int> &b){
    if (a.second == b.second) return a.first < b.first;
    else return a.second > b.second;
}

int main(void){
    map <char, int> dict;
    string sentence;
    int num_lines = 0;
    cin >> num_lines;
    while (num_lines >= 0){
        getline(cin, sentence);
        for (size_t i = 0; i < sentence.length(); i++){
            if (isalpha(sentence[i])) {
                sentence[i] = toupper(sentence[i]);
                if (dict.find(sentence[i]) == dict.end()) dict.insert({sentence[i], +1});
                else dict[sentence[i]]++;
            }
        }
        num_lines--;
    }
    vector <pair<char, int>> dict2 (dict.begin(), dict.end());
    sort (dict2.begin(), dict2.end(), comp);
    
    for (const auto& pair : dict2){
            cout << pair.first << " " << pair.second << endl;
        }
    return 0;
}