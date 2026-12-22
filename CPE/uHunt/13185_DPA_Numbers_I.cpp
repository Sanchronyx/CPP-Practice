#include <iostream>
using namespace std;

int main(void){
    int test_cases = 0;
    cin >> test_cases;
    while (test_cases--){
        int num = 0;
        cin >> num;
        int sum = 0;
        for (int i = 1; i < num; i++){
            if (num % i == 0)sum += i;
        }
        if (sum > num)cout << "abundant" << endl;
        else if (sum == num) cout << "perfect" << endl;
        else if (sum < num) cout << "deficient" << endl;
    }
    return 0;
}