#include <iostream>
using namespace std;

int main(void){
    int test_cases = 0;
    cin >> test_cases;
    while (test_cases--){
        int s = 0, d = 0;
        cin >> s >> d;
        if (d > s || d  < 0 || s < 0 || (d+s) % 2 != 0) {
            cout << "impossible" << endl;
            continue;
        }
        else {
            int final_sum = (s + d) / 2;
            int final_diff = abs(s - d) / 2;
            cout << final_sum << " " << final_diff << endl;
        }
     }
    return 0;
}