#include <iostream>
using namespace std;

int main(void){
    int test_cases = 0;
    cin >> test_cases;
    while (test_cases--){
        int required = 0, empty = 0, found = 0;
        cin >> empty >> found >> required;
        int total = empty + found;
        int answer = 0;
        while (total >= required){
            total -= required;
            total++;
            answer++;
        }
        cout << answer << endl;
    }
    return 0;
}