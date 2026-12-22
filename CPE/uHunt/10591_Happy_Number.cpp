#include <iostream>
using namespace std;

bool isHappy(int num){
    bool start = true;
    int sum = 0;
    while (start == true || num > 9){
        start = false;
        sum = 0;
        while (num > 0){
            sum += (num % 10) * (num % 10);
            num /= 10;
        }
        num = sum;
    }
    if (num == 1)return true;
    else return false;
}

int main(void){
    int test_cases = 0, index = 1;
    cin >> test_cases;
    while (test_cases--){
        int num = 0;
        cin >> num;
        bool flag = isHappy(num);
        if (flag) cout << "Case #" << index++ << ": " << num << " is a Happy number." << endl;
        else cout << "Case #" << index++ << ": " << num << " is an Unhappy number." << endl;
    }
    return 0;
}