#include <iostream>
using namespace std;

int carryOperation(int a, int b){
    int carries = 0, carry = 0;
    while (a > 0 || b > 0){
        int ca = a % 10;
        int cb = b % 10;
        if (ca + cb + carry > 9){
            carry = 1;
            carries++;
        }
        else carry = 0;
        a /= 10;
        b /= 10;
    }
    return carries;
}

int main(void){
    int num1 = 0, num2 = 0;
    while (cin >> num1 >> num2){
        if (num1 == 0 && num2 == 0)break;
        int output = carryOperation(num1, num2);
        if (output == 0)cout << "No carry operation." << endl;
        else if (output == 1)cout << "1 carry operation." << endl;
        else cout << output << " carry operations." << endl;
    }
    return 0;
}








// #include <iostream>
// using namespace std;

// int main(void){
//     int num1 = 0, num2 = 0;
//     while (cin >> num1 >> num2){
//         if (num1 == 0 && num2 == 0)break;
//         int carry = 0, carryCounter = 0;
//         while (num1 > 0 || num2 > 0){
//             int sum = 0;
//             sum = (num1 % 10) + (num2 % 10) + carry;
//             if (sum > 9) {
//                 carry = sum/10;
//                 carryCounter++;
//             }
//             else carry = 0;
//             num1 /= 10;
//             num2 /= 10;
//         }
//         if (carryCounter == 0)cout << "No carry operation." << endl;
//         else if (carryCounter == 1)cout << "1 carry operation." << endl;
//         else cout << carryCounter << " carry operations." << endl;
//     }
//     return 0;
// }