#include <iostream>
using namespace std;

int summingDigits(int num){
    int sum = 0;
    while (num > 0){
        sum += num % 10;
        num /= 10;
        if (num == 0 && sum > 10){
            num = sum;
            sum = 0;
        }
    }
    return sum;
}

// int summingDigits(int num){
//     if (num == 0)return 0;
//     else return (num % 10) + summingDigits(num / 10);
// }

int main(void){
    long long int num = 0;
    int output = 0;
    while (cin >> num){
        if (num == 0)break;
        if (num < 10)cout << num << endl;
        else {
            output = summingDigits(num);
            cout << output << endl;
        }
    }
}