#include <iostream>
#include <string>
using namespace std;

int main(void){
    int test_cases = 0;
    cin >> test_cases;
    while (test_cases--){
        int num;
        cin >> num;
        num *= 567;
        num /= 9;
        num += 7492;
        num *= 235;
        num /= 47;
        num -= 498;
        num = (num / 10) % 10;
        cout << abs(num) << endl;
    }
    return 0;   
}