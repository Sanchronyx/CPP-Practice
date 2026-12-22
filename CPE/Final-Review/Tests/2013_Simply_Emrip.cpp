#include <iostream>
#include <cmath>
using namespace std;

int main(void){
    int num = 0;
    while (cin >> num){
        bool prime_flag = true, emrip_flag = true;
        for (int i = 2; i < sqrt(num)+1; i++){
            if (num % i == 0){
                prime_flag = false;
                break;
            }
        }
        if (!prime_flag) cout << num << " is not prime." << endl;
        else {
            int prime_num = 0, temp = num;
            while (temp > 0){
                prime_num = prime_num * 10 + (temp % 10);
                temp /= 10;
            }
            if (prime_num == num) {
                cout << num << " is prime." << endl;
                continue;
            }
            for (int i = 2; i < sqrt(prime_num)+1; i++){
                if (prime_num % i == 0){
                    emrip_flag = false;
                    break;
                }
            }
            if (!emrip_flag) cout << num << " is prime." << endl;
            else if (emrip_flag) cout << num << " is emirp." << endl;
        }
    }
    return 0;
}