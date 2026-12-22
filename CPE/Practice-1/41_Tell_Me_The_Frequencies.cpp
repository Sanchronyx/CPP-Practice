#include <iostream>
#include <string>
#include <map>
#include <vector>
#include <algorithm>
using namespace std;

bool comp (const pair <int, int> &a, const pair <int, int> &b){
    if (a.second == b.second) return a.first > b.first;
    else return a.second < b.second;
}

int main(void){
    string input;
    while (getline(cin, input)){
        map <int, int> letters;
        for (int i = 0; i < input.length(); i++){
            if (letters.find(input[i]) == letters.end())letters.insert({input[i], 1});
            else letters[input[i]]++;
        }
        vector <pair<int, int>> sortLetters(letters.begin(), letters.end());
        sort(sortLetters.begin(), sortLetters.end(), comp);
        for (const auto& it : sortLetters){
            cout << it.first << " " << it.second << endl;
        }
        cout << endl;
    }
    return 0;
}