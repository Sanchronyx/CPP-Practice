#include <iostream>
#include <cmath>
using namespace std;

int main(void){
    int test_cases = 0, s = 0, d = 0;
    cin >> test_cases;
    while (test_cases > 0){
        int s1 = 0, d1 = 0;
        cin >> s >> d;
        s1 = (d + s)/2;
        d1 = abs(d - s)/2;
        if (d > s) cout << "impossible" << endl;
        else if ((d+s) % 2 != 0 || abs(d-s) % 2 != 0) cout << "impossible" << endl;
        else cout << s1 << " " << d1 << endl;
        test_cases--;
    }
    return 0;
}