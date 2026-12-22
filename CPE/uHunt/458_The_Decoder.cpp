#include <iostream>
#include <string>
using namespace std;

int main(void){
    string input;
    while (getline(cin, input)){
        int len = input.length();
        for (int i = 0; i < len; i++){
            cout << char(input[i] - 7);
        }
        cout << endl;
    }
    return 0;
}














// #include <iostream>
// #include <string>
// using namespace std;

// int main(void){
//     string sentence;
//     while (getline(cin, sentence)){
//         int length = sentence.length();
//         for (int i = 0; i < length; i++){
//             cout << char(sentence[i] - 7);
//         }
//         cout << endl;
//     }
//     return 0;
// }