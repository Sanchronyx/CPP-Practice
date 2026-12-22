#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int main(void){
    string num;
    while (getline(cin, num)){
        if (num == "0")break;
        bool multiple_flag = false;
        int multiple = 0;
        for (char &ch : num) multiple += ch - '0';
        if (multiple % 9 == 0) multiple_flag = true;
        if (!multiple_flag)cout << num << " is not a multiple of 9." << endl;
        else {
            int degree = 1;
            while (multiple > 9){
                int temp = multiple, val = 0;
                while (temp > 0){
                    val += temp % 10;
                    temp /= 10;
                }
                degree++;
                multiple = val;
            }
            cout << num << " is a multiple of 9 and has 9-degree " << degree << "." << endl;
        }
    }
    return 0;
}