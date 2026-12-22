#include <iostream>
#include <string>
#include <algorithm>
#include <map>
#include <utility>
#include <vector>
using namespace std;

bool cmpr (const pair <char, int> &a, const pair <char, int> &b){
    return a.second > b.second;
}

int main(void){
    int test_cases = 0, index = 0;
    while (cin >> test_cases){
        int sum = 0;
        while (test_cases--){
            string word;
            cin >> word;
            int length = word.length();
            map <char,int> dictionary;
            for (int i = 0; i < length; i++){
                if (dictionary.find(word[i]) == dictionary.end())dictionary.insert({word[i], 1});
                else dictionary[word[i]]++;
            }
            vector <pair<char, int>> new_dictionary(dictionary.begin(), dictionary.end());
            sort(new_dictionary.begin(), new_dictionary.end(), cmpr);
            int new_len = new_dictionary.size();
            bool cool_word = true;
            if (new_dictionary.back().second != 1)cool_word = false;
            for (int i = 0; i + 1 < new_len; i++){
                if (abs(new_dictionary[i].second - new_dictionary[i+1].second) != 1){
                    cool_word = false;
                    break;
                }
            }
            if (cool_word == true)sum++;
        }
        cout << "Case " << ++index << ": "  << sum << endl;
    }
    return 0;
}