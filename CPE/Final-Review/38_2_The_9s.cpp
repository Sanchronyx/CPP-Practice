#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int main(void){
    string input;
    while (getline(cin, input)){
        if (input == "0")break;
        long long int sum = 0;
        for (char ch : input){
            sum += ch - '0';
        }
        bool isMultiple = true;
        if (sum % 9 != 0)isMultiple = false;
        if (!isMultiple){
            cout << input << " is not a multiple of 9." << endl;
        }
        else { 
            int degree = 1;
            while (sum > 9){
                int temp = 0;
                while (sum > 0){
                    temp += sum % 10;
                    sum /= 10;
                }
                sum = temp;
                degree++;
            }
            cout << input << " is a multiple of 9 and has 9-degree " << degree << "." << endl;
        }
    }
    return 0;
}



// #include <iostream>
// #include <string>
// #include <cmath>
// using namespace std;

// int main(void){
//     string input;
//     while (getline(cin, input)){
//         long long int sum = 0;
//         if (input == "0")break;
//         int len = input.length();
//         for (int i = 0; i < len; i++){
//             sum += input[i] - '0';
//         }
//         if (sum % 9 != 0 ){
//             cout << input << " is not a multiple of 9." << endl;
//             continue;
//         }
//         int degree = 1;
//         while (sum > 9){
//             int temp = 0;
//             while (sum > 0){
//                 temp += sum % 10;
//                 sum /= 10;
//             }
//             sum = temp;
//             degree++;
//         }
//             cout << input << " is a multiple of 9 and has 9-degree " << degree << "." << endl;
//     }
//     return 0;
// }