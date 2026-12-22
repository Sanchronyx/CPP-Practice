#include <iostream>
#include <string>
using namespace std;

int main(void){
    string sentence;
    bool quote = true;
    while (getline(cin, sentence)){
        int len = sentence.length();
        for (int i = 0; i < len; i++){
            if (sentence[i] == '\"'){
                if (quote)cout << "``";
                else cout << "''";
                quote = !quote;
            }
            else cout << sentence[i];
        }
        cout << endl;
    }
    return 0;
}




















// #include <iostream>
// #include <string>
// using namespace std;

// int main(void){
//     string quote;
//     bool opening = true;
//     while (getline(cin, quote)){
//         int length = quote.length();
//         for (int i = 0; i < length; i++){
//             if (quote[i] == '\"') {
//                 if (opening)cout << "``";
//                 else cout << "''";
//                 opening = !opening;
//             }
//             else cout << quote[i];
//         }
//         cout << endl;
//     }
//     return 0;
// }