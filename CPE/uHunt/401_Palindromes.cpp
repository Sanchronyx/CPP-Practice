#include <iostream>
#include <map>
#include <string>
using namespace std;

int main(void){
    map <char, char> alphabet{{'A','A'}, {'E','3'},{'H', 'H'}, {'I','I'}, {'J', 'L'}, {'L', 'J'}, {'M','M'}, {'O', 'O'}, 
                            {'S', '2'}, {'T', 'T'}, {'U', 'U',}, {'V', 'V'}, {'W', 'W'}, {'X', 'X'}, {'Y', 'Y'}, {'Z', '5'}, 
                            {'1', '1'}, {'2', 'S'}, {'3', 'E'}, {'5', 'Z'}, {'8', '8'}};
    string sentence;
    while (getline(cin, sentence)){
        string rsentence(sentence.rbegin(), sentence.rend());
        bool isPalindrome = true, isMirror = true;
        int length = sentence.length();
        for (int i = 0; i < length; i++){
            if (sentence[i] != rsentence[i])isPalindrome = false;
            if (alphabet[sentence[i]] != rsentence[i])isMirror = false;
        }
        if (!isPalindrome && !isMirror)cout << sentence << " -- is not a palindrome." << endl;
        else if (isPalindrome && !isMirror)cout << sentence << " -- is a regular palindrome." << endl;
        else if (!isPalindrome && isMirror) cout << sentence << " -- is a mirrored string." << endl;
        else if (isPalindrome && isMirror) cout << sentence << " -- is a mirrored palindrome." << endl;
        cout << endl;
    }
    return 0;
}




































// #include <iostream>
// #include <string>
// #include <map>
// using namespace std;

// int main(void){
//     map <char, char> alph = {{'A', 'A'}, {'E', '3'}, {'H', 'H'}, {'I', 'I'}, {'J', 'L'}, 
//                             {'L', 'J'}, {'M', 'M'}, {'O', 'O'}, {'S', '2'}, {'T', 'T'}, 
//                             {'U', 'U'}, {'V', 'V'}, {'W', 'W'}, {'X', 'X'}, {'Y', 'Y'}, 
//                             {'Z', '5'}, {'1', '1'}, {'2', 'S'}, {'3', 'E'}, {'5', 'Z'}, {'8', '8'}};
//     string sentence;
//     while (cin >> sentence){
//         string reverse(sentence.rbegin(), sentence.rend());
//         bool pal_flag = true, mirror_flag = true;
//         int length = sentence.length();
//         for (int i = 0; i < length; i++){
//             if (reverse[i] != sentence[i])pal_flag = false;
//             if (alph[sentence[i]] != reverse[i])mirror_flag = false;
//         }
//         if (pal_flag && !mirror_flag) cout << sentence << " -- is a regular palindrome." << endl << endl;
//         else if (!pal_flag && mirror_flag) cout << sentence << " -- is a mirrored string." << endl << endl;
//         else if (!pal_flag && !mirror_flag) cout << sentence << " -- is not a palindrome." << endl << endl;
//         else if (pal_flag && mirror_flag) cout << sentence << " -- is a mirrored palindrome." << endl << endl;
//     }
// }

















// #include <iostream>
// #include <string>
// using namespace std;

// int main(void){
//     string sentence;
//     while (cin >> sentence){
//         string inverse(sentence.rbegin(), sentence.rend());
//         int length = sentence.length();
//         bool pal_flag = true, mir_flag = true;
//         for (int i = 0; i < length; i++){
//             if (sentence[i] != inverse[i]) {
//                 pal_flag = false;
//             }
//             if ((sentence[i] != 'A' && inverse[i] != 'A') || (sentence[i] != 'E' && inverse[i] != '3') || (sentence[i] != 'H' && inverse[i] != 'H') || 
//                 (sentence[i] != 'I' && inverse[i] != 'I') || (sentence[i] != 'J' && inverse[i] != 'L') || (sentence[i] != 'L' && inverse[i] != 'J') || 
//                 (sentence[i] != 'M' && inverse[i] != 'M') || (sentence[i] != 'O' && inverse[i] != 'O') || (sentence[i] != 'S' && inverse[i] != '2') || 
//                 (sentence[i] != 'T' && inverse[i] != 'T') || (sentence[i] != 'U' && inverse[i] != 'U') || (sentence[i] != 'W' && inverse[i] != 'W') || 
//                 (sentence[i] != 'X' && inverse[i] != 'X') || (sentence[i] != 'Y' && inverse[i] != 'Y') || (sentence[i] != 'Z' && inverse[i] != '5') || 
//                 (sentence[i] != '1' && inverse[i] != '1') || (sentence[i] != '2' && inverse[i] != 'S') || (sentence[i] != '3' && inverse[i] != 'E') || 
//                 (sentence[i] != '5' && inverse[i] != 'Z') || (sentence[i] != '8' && inverse[i] != '8'))mir_flag = false;
//             }
//             if (pal_flag && !mir_flag) cout << sentence << " -- is a regular palindrome." << endl;
//             else if (!pal_flag && !mir_flag) cout << sentence << " -- is not a palindrome." << endl;
//             else if (!pal_flag && mir_flag) cout << sentence << " -- is a mirrored string." << endl;
//             else if (pal_flag && mir_flag)  cout << sentence <<  " -- is a mirrored palindrome." << endl;
//         }
//     return 0;
// }