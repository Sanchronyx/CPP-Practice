#include <iostream>
#include <string>
using namespace std;

int main(void){
    string sentence;
    bool flag = true;
    while (getline(cin, sentence)){
        int len = sentence.length();
        for (int i = 0; i < len; i++){
            if (sentence[i] == '"'){
                if (flag == true)cout << "``";
                else cout << "''";
                flag = !flag;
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
//     string input;
//     bool flag = true;
//     while (getline(cin, input)){
//         int len = input.length();
//         for (int i = 0; i < len; i++){
//             if (input[i] == '"'){
//                 if (flag) cout << "``";
//                 else cout << "''";
//                 flag = !flag; 
//             }
//             else cout << input[i];
//         }
//         cout << endl;
//     }
//     return 0;
// }