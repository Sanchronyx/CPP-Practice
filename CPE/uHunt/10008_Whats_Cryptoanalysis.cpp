#include <iostream>
#include <string>
#include <vector>
#include <map>
#include <algorithm>
using namespace std;

bool sort_comp(const pair <char, int> &a, const pair <char, int> &b){
    if (a.second == b.second)return a.first < b.first;
    else return a.second > b.second;
}

int main(void){
    int lines = 0;
    cin >> lines;
    cin.ignore();
    map <char, int> alphabet;
    while (lines--){
        string input;
        getline(cin, input);
        for (char ch : input){
            if (isalpha(ch)){
                ch = toupper(ch);
                if (alphabet.find(ch) != alphabet.end()) alphabet[ch]++;
                else alphabet.insert({ch, 1});
            }
            else continue;
        }
    }
    vector <pair<char, int>> sort_alphabet(alphabet.begin(), alphabet.end());
    sort (sort_alphabet.begin(), sort_alphabet.end(), sort_comp);
    for (auto const & it : sort_alphabet){
        cout << it.first << " " << it.second << endl;
    }
    return 0;
}