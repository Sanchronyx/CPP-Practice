#include <iostream>
#include <vector>
#include <string>
#include <map>
#include <algorithm>
using namespace std;

int main(void){
    int num_cases = 0;
    cin >> num_cases;
    string sentence;
    map <char, int> dictionary;
    cin.ignore();
    while (num_cases--){
        getline(cin, sentence);
        for (char ch: sentence){
            if (isalpha(ch))dictionary[toupper(ch)]++;
        }
    }
    vector <pair <char, int>> output(dictionary.begin(), dictionary.end());
    sort (output.begin(), output.end(), [](const auto &a, const auto &b){
        if (a.second == b.second) return a.first < b.first;
        else return a.second > b.second;
    });;
    for (auto &it : output){
        cout << it.first << " " << it.second << endl;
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
//     int num_sentences = 0;
//     cin >> num_sentences;
//     cin.ignore();
//     map <char, int> alphabet;
//     while (num_sentences--){
//         string sentence;
//         getline(cin, sentence);
//         for (char &ch : sentence) {
//             if (isalpha(ch)) alphabet[toupper(ch)]++;
//             else continue;
//             }
//         }
//     vector <pair <char, int>> output(alphabet.begin(), alphabet.end());
//     sort (output.begin(), output.end(), [](const auto &a, const auto &b){
//         if (a.second == b.second) return a.first < b.first;
//         else return a.second > b.second;
//     });
//     for (auto &it : output){
//         cout << it.first << " " << it.second << endl;
//     }
//     return 0;
// }