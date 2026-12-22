#include <iostream>
#include <string>
using namespace std;

int main(void){
    string input;
    while (getline(cin, input)){
        if (input == "0")break;
        int len = input.length();
        int left = 0, right = 0, realValue = 0;
        for (int i = 0; i < len; i++){
            if (i == 0 || i % 2 == 0) right += input[i] - '0';
            else left += input[i] - '0';
        }
        realValue = abs(right - left);
        if (realValue % 11 == 0 || realValue == 11 || realValue == 0)cout << input << " is a multiple of 11." << endl;
        else cout << input << " is not a multiple of 11." << endl;
    }
    return 0;
}


// #include <iostream>
// #include <string>
// using namespace std;

// int main(void){
//     string input;
//     while (getline(cin, input)){
//         if (input == "0")break;
//         int len = input.length();
//         int right_sum = 0, left_sum = 0;
//         for (int i = 0; i < len; i++){
//             if (i == 0 || i % 2 == 0)left_sum += input[i] - '0';
//             else right_sum += input[i] - '0';
//         }
//         int final_sum = abs(right_sum - left_sum);
//         if (final_sum == 0 || final_sum == 11 || final_sum % 11 == 0)cout << input << " is a multiple of 11." << endl;
//         else cout << input << " is not a multiple of 11." << endl;
//     }
//     return 0;
// }