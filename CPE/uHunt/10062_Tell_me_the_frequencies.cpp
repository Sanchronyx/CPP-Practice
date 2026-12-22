#include <iostream>
#include <string>
#include <map>
#include <vector>
#include <algorithm>
using namespace std;

bool cmpr (const pair <char, int> &a, const pair <char, int> &b){
    if (a.second == b.second)return a.first > b.first;
    else return a.second < b.second;
}

int main(void){
    string line;
    bool first = true;
    while (getline(cin, line)){
        if (!first)cout << endl;
        first = false;
        map <char, int> characters;
        int len = line.length();
        for (int i = 0; i < len; i++){
            if (characters.find(line[i]) != characters.end())characters[line[i]]++;
            else characters.insert({line[i], 1});
        }
        vector <pair<char, int>> vCharacters (characters.begin(), characters.end());
        sort (vCharacters.begin(), vCharacters.end(), cmpr);
        for (auto const & it : vCharacters){
            cout << (int)it.first << " " << it.second << endl;
        }
    }
    return 0;
}





















// #include <iostream>
// #include <vector>
// #include <map>
// #include <string>
// #include <algorithm>
// using namespace std;

// bool cmpr (const pair <int, int> &a, const pair <int, int> &b){
//     if (a.second == b.second)return a.first > b.first;
//     else return a.second < b.second;
// }

// int main(void){
//     string input;
//     bool first = true;
//     while (getline(cin, input)){
//         if (!first)cout << endl;
//         first = false;
//         map <int, int> ascii;
//         int length = input.length();
//         for (int i = 0; i < length; i++){
//             if (ascii.find(input[i]) == ascii.end())ascii.insert({input[i], 1});
//             else ascii[input[i]]++;
//         }
//         vector <pair<int, int>> results(ascii.begin(), ascii.end());
//         sort (results.begin(), results.end(), cmpr);
//         for (auto const & it : results){
//             cout << it.first << " " << it.second << endl;
//         }
//     }
//     return 0;   
// }