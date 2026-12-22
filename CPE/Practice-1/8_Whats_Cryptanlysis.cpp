#include <iostream>
#include <map>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

bool cmp (const pair<char, int> &a, const pair<char, int> &b){
    if (a.second == b.second) return a.first < b.first;
    else return a.second > b.second;
}

int main(void){
    int N = 0;
    cin >> N;
    map <char, int> alphabet;
    string input;
    while (N--){
        while (getline(cin, input)){
            for (char ch : input){
                if (isalpha(ch)){
                    ch = toupper(ch);
                    if (alphabet.find(ch) == alphabet.end())alphabet.insert({ch, +1});
                    else alphabet[ch]++;
                }
                else continue;
            }
        }
    }
    vector <pair<char, int>> alpha(alphabet.begin(), alphabet.end());
    sort(alpha.begin(), alpha.end(), cmp);
    for (auto const& it : alpha){
        cout << it.first << " " << it.second << endl;
    }
    return 0;
}