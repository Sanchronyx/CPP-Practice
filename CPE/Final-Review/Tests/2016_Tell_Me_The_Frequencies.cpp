#include <iostream>
#include <vector>
#include <map>
#include <string>
#include <algorithm>
using namespace std;

int main(void){
    string input;
    bool first = true;
    while (getline(cin, input)){
        map <char, int> alphabet;
        if (!first)cout << endl;
        first = false;
        for (char &ch : input)alphabet[ch]++;
        vector <pair <char, int>> output(alphabet.begin(), alphabet.end());
        sort (output.begin(), output.end(), [](const auto &a, const auto &b){
            if (a.second == b.second)return a.first > b.first;
            else return a.second < b.second;
        });
        for (auto it : output){
            cout << (int)it.first << " " << it.second << endl;
        }
    }
    return 0;
}