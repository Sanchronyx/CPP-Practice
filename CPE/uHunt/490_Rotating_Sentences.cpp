#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <utility>
using namespace std;

int main(void){
    vector <string> sentences;
    string sentence;
    while (getline(cin, sentence)){
        sentences.push_back(sentence);
        } 
    int length = 0;
    for (auto const& it : sentences){
        length = max(length, (int)it.length());
    }
    for (int col = 0; col < length; col++){
        for (int row = sentences.size()-1; row >= 0; row--){
            if ((size_t)col < sentences[row].length())cout << sentences[row][col];
            else cout << ' ';
        }
        cout << endl;  
    }
    return 0;
}


























// #include <iostream>
// #include <string>
// #include <vector>
// #include <algorithm>
// using namespace std;

// int main(void){
//     string sentence;
//     vector <string> input;
//     while (getline(cin, sentence)){
//         input.push_back(sentence);
//     }
//     int length = 0;
//     for (auto const& it : input){
//         length = max(length, (int)it.length());
//     }
//     for (int col = 0; col < length; col++){
//         for (int row = input.size()-1; row >= 0; row--){
//             if ((size_t)col < input[row].length())cout << input[row][col];
//             else cout << ' ';
//         }
//         cout << endl;
//     }
//     return 0;
// }