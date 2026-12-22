#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <map>
using namespace std;

bool compr (const pair <char, int>& a, const pair <char, int> &b){
    if (a.second == b.second)return a.first < b.first;
    else return a.second > b.first;
}

int main(void){
    int lines = 0;
    cin >> lines;
    cin.ignore();
    map <char, int> pairings;
    while (lines--){
        string sentence;
        getline(cin, sentence);
        int length = sentence.length();
        for (int i = 0; i < length; i++){
            if (!isalpha(sentence[i]))continue;
            else {
                if (pairings.find(toupper(sentence[i])) == pairings.end())pairings.insert({toupper(sentence[i]), 1});
                else pairings[toupper(sentence[i])]++;
            }
        }
    }
    vector <pair<char, int>> result(pairings.begin(), pairings.end());
    sort (result.begin(), result.end(), compr);
    for (auto const & it : result){
        cout << it.first << " " << it.second << endl;
    }
    return 0;
}