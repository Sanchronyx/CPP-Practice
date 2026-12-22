#include <iostream>
#include <string>
#include <map>
#include <vector>
#include <algorithm>
using namespace std;

int main(void){
    string input;
    while (getline(cin, input)){
        map <char, int> dictionary;
        for (char ch : input){
            dictionary[ch]++;
        }
        vector <pair <char, int>> output(dictionary.begin(), dictionary.end());
        sort(output.begin(), output.end(), [](const auto &a, const auto &b){
            if (a.second == b.second) return a.first > b.first;
            else return a.second < b.second;
        });
        for (auto it : output){
            cout << (int)it.first << " " << it.second << endl;
        }
        cout << endl;
    }
    return 0;
}









// #include <iostream>
// #include <map>
// #include <vector>
// #include <string>
// #include <algorithm>
// using namespace std;

// int main(void){
//     string input;
//     bool first = true;
//     while (getline(cin, input)){
//         if (!first) cout << endl;
//         first = false;
//         map <char, int> ascii;
//         for (char &ch : input) ascii[ch]++;
//         vector <pair <char, int>> output(ascii.begin(), ascii.end());
//         sort(output.begin(), output.end(), [](const auto &a, const auto &b){
//             if (a.second == b.second) return a.first > b.first;
//             else return a.second < b.second;
//         });
//         for (auto &it : output){
//             cout << (int)it.first << " " << it.second << endl;
//         }
//     }
//     return 0;
// }