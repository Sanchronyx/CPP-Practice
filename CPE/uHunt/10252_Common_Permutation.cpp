#include <string>
#include <vector>
#include <iostream>
using namespace std;

int main(void){
    string a, b;
    while (getline(cin, a)){
        getline(cin, b);
        vector <int> freqA(26, 0);
        vector <int> freqB(26, 0);
        for (char& ch : a)freqA[ch - 'a']++;
        for (char& ch : b)freqB[ch - 'a']++;
        string output;
        for (int i = 0; i < 26; i++){
            int common = min(freqA[i], freqB[i]);
            for (int j = 0; j < common; j++){
                output += i + 'a';
            }
        }
        cout << output << endl;
    }
    return 0;
}























// #include <iostream>
// #include <string>
// #include <vector>
// using namespace std;

// int main(void){
//     string wordOne, wordTwo;
//     while (getline(cin, wordOne)){
//         getline(cin, wordTwo);
//         vector <int> freqWordOne(26, 0);
//         vector <int>freqWordTwo(26, 0);
//         for (char& ch : wordOne) freqWordOne[ch - 'a']++;
//         for (char& ch : wordTwo)freqWordTwo[ch - 'a']++;
//         string output;
//         for (int i = 0; i < 26; ++i){
//             int common = min(freqWordOne[i], freqWordTwo[i]);
//             for (int j = 0; j < common; ++j){
//                 output += 'a' + i;
//             }
//         }
//         cout << output << endl;
//     }
//     return 0;
// }





















// // #include <iostream>
// // #include <vector>
// // #include <string>
// // #include <algorithm>
// // using namespace std;

// // int main(void){
// //     string first_word, second_word;
// //     while (cin >> first_word >> second_word){
// //         vector <bool> alphabet(26, false);
// //         vector <char> stored_words;
// //         int len = first_word.length() > second_word.length() ? first_word.length() : second_word.length();
// //         for (int i = 0; i < len; i++){
// //             for (int j = 0; j < len; j++){
// //                 if (first_word[i] == second_word[j] && alphabet[first_word[i] - 'a'] == false){
// //                     alphabet[first_word[i] - 'a'] = true;
// //                     stored_words.push_back(first_word[i]);
// //                 }
// //                     else continue;
// //                 }
// //             }
// //         sort (stored_words.begin(), stored_words.end());
// //         for (auto it : stored_words){
// //             cout << it;
// //         }
// //         cout << endl;
// //     }
// //     return 0;
// // }
























// // // #include <iostream>
// // // #include <string>
// // // #include <vector>
// // // #include <algorithm>
// // // using namespace std;

// // // int main(void){
// // //     string input1, input2;
// // //     while (cin >> input1 >> input2){
// // //         vector <char> arr;
// // //         vector <bool> flag(26, false);
// // //         int length = input1.length() > input2.length() ? input1.length() : input2.length();
// // //         for (int i = 0; i < length; i++){
// // //             for (int j = 0; j < length; j++){
// // //                 if (input1[i] == input2[j] && flag[input1[i] - 'a'] == false){
// // //                     arr.push_back(input1[i]);
// // //                     flag[input1[i] - 'a'] = true;
// // //                 }
// // //             }
// // //         }
// // //         sort(arr.begin(), arr.end());
// // //         for (auto it : arr){
// // //             cout << it;
// // //         }
// // //         cout << endl;
// // //     }
// // //     return 0;
// // // }