#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main(void){
    string input1, input2;
    while (getline(cin, input1) && getline(cin, input2)){
        vector <int> freq1(26, 0);
        vector <int> freq2(26, 0);
        for (char c : input1)freq1[c - 'a']++;
        for (char c : input2)freq2[c - 'a']++;
        for (int i = 0; i < 26; i++){
            int common = min(freq1[i], freq2[i]);
            for (int j = 0; j < common; j++){
                cout << char(i + 'a');
            }
        }
        cout << endl;
    }
    
    return 0;
}

















// #include <iostream>
// #include <string>
// #include <map>
// #include <vector>
// using namespace std;

// int main(void){
//     string inputOne, inputTwo;
//     while (cin >> inputOne >> inputTwo){
//         vector <bool> checker(27, false);
//         int length = max(inputOne.length(), inputTwo.length());
//         for (int i = 0; i < length; i++){
//             if (inputOne[i] == inputTwo[i])checker[inputOne[i] - 97] = true;
//             else continue;
//         }
//         for (int i = 0; i < 27; i++){
//             if (checker[i] == true)cout << i + 'a' << endl;
//         }
//     }
//     return 0;
// }