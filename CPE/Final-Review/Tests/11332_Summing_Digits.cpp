#include <iostream>
using namespace std;

int main(void){
    long long int num = 0;
    while (cin >> num && num != 0){
        long long int new_num = 999;
        while (new_num > 9){
            new_num = 0;
            while (num > 0){
                new_num += num % 10;
                num /= 10;
            }
            if (new_num > 9) num = new_num;
            else break;
        }
        cout << new_num << endl;
    }
    return 0;
}