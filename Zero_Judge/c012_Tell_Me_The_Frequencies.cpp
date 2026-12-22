#include <iostream>
#include <map>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

bool comp (pair <int , int> &a, pair <int, int> &b){
    if (a.second == b.second) return a.first > b.first;
    else return a.second < b.second;
}

int main(void){
    string str;
    while (getline(cin, str)){
        map <int, int> frequency;
        for (size_t i = 0; i < str.length(); i++){
            int num = str[i];
            if (frequency.find(num) != frequency.end()) frequency[num]++;
            else frequency.insert({num, 1});
        }
        vector <pair <int, int>> frequencies (frequency.begin(), frequency.end());
        sort (frequencies.begin(), frequencies.end(), comp);
        for (const auto pair: frequencies){
            cout << pair.first << " " << pair.second << endl;
        }
        cout << endl;
    }
    return 0;
}

// int main(void){
//     string str;
//     while (getline (cin, str)){
//         map <int, int> frequency;
//         for (size_t i = 0; i < str.length(); i++){
//             int key = int(str[i]);
//             auto it = frequency.find(key);
//             if (it != frequency.end()) it->second++;
//             else frequency.insert(pair <int, int>(key, 1));
//         }
//         vector <pair<int, int>> freq (frequency.begin(), frequency.end());
//         sort (freq.begin(), freq.end(), [] (const pair <int, int>& a, const pair <int, int>& b) {
//             return a.second < b.second;
//         });

//         for (const auto& pair : freq){
//             cout << pair.first << " " << pair.second << endl;
//         }
//         cout << endl;
//     }
//     return 0;
// }