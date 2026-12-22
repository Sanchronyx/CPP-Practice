#include <iostream>
#include <string>
using namespace std;

int main(void){
    string keyboard = "`1234567890-=qwertyuiop[]\\asdfghjkl;'zxcvbnm,./";
    string input;
    while (getline(cin, input)){
        for (char &ch : input){
            if (isspace(ch) || ch == '\n'){
                cout << ch;
                continue;
            }
            else {
                int position = keyboard.find(tolower(ch));
                cout << keyboard[position-2];
            }
        }
        cout << endl;
    }
    return 0;
}


// #include <iostream>
// #include <string>
// using namespace std;

// int main(void){
//     string input;
//     string keyboard = "`1234567890-=qwertyuiop[]\\asdfghjkl;'zxcvbnm,./";
//     while (getline(cin, input)){
//         for (char &ch : input){
//             if (isspace(ch) || ch == '\n'){
//                 cout << ch;
//                 continue;
//             }
//             else {
//                 int position = keyboard.find(tolower(ch));
//                 cout << keyboard[position-2];
//             }
//         }
//         cout << endl;
//     }
//     return 0;
// }