#include <iostream>
using namespace std;

bool isPalindrome(long long int a){
    long long int stor = 0, temp = a;
    while (temp > 0){
        stor = stor * 10 + temp % 10;
        temp /= 10;
    }
    if (stor == a)return true;
    else return false;
}

void reverseAdd(long long int num){
    long long int sum = 0, count = 0;
    while (1){
        long long int reverseNum = 0, temp = num;
        while (temp > 0){
            reverseNum = reverseNum * 10 + temp % 10;
            temp /= 10;
        }
        sum = reverseNum + num;
        count++;
        if (isPalindrome(sum)) break;
        else num = sum;
    }
    cout << count << " " << sum << endl;
}

int main(void){
    int test_cases = 0;
    cin >> test_cases;
    while (test_cases--){
        int input = 0;
        cin >> input;
        reverseAdd(input);
    }
    return 0;
}