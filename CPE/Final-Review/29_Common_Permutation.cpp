#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main(void){
    string inputOne, inputTwo;
    while (getline (cin, inputOne)){
        getline(cin, inputTwo);
        vector <int> comp1(26, 0);
        vector <int> comp2(26, 0);
        for (char ch : inputOne) comp1[ch - 'a']++;
        for (char ch : inputTwo)comp2[ch - 'a']++;
        int highest = 0;
        string output;
        for (int i = 0; i < 26; i++){
            highest = min(comp1[i], comp2[i]);
            for (int j = 0; j < highest; j++){
                output += i + 'a';
            }
        }
        cout << output << endl;
    }
    return 0;
}


// #include <iostream>
// #include <vector>
// #include <string>
// using namespace std;

// int main(void){
//     string inputOne, inputTwo;
//     while (getline(cin,inputOne)){
//         getline(cin, inputTwo);
//         vector <int> dictOne(26, 0);
//         vector <int> dictTwo(26, 0);
//         for (char &ch : inputOne) dictOne[ch - 'a']++;
//         for (char &ch : inputTwo)dictTwo[ch - 'a']++;
//         string output;
//         for (int i = 0; i < 26; i++){
//             int common = min(dictOne[i], dictTwo[i]);
//             for (int j = 0; j < common; j++){
//                 output += i + 'a';
//             }
//         }
//         cout << output << endl;
//     }
//     return 0;
// }