#include <iostream>
#include <cmath>
using namespace std;

int main(void){
    long double n = 0, p = 0;
    while (cin >> n >> p){
        long double k = pow(p, 1.0L / n);
        long long output = llround(k);
        cout << output << endl;
    }
    return 0;
}