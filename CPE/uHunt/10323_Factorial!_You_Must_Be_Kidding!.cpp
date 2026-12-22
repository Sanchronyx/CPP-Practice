#include <iostream>
using namespace std;

long long int factorial(long long int n){
    if (n == 0 || n == 1)return 1;
    return n * (n-1) * factorial(n-2);
}

int main(void){
    long long int num = 0;
    while (cin >> num){
        long long int result = factorial(num);
        if (result < 10000)cout << "Underflow!" << endl;
        else if (result > 6227020800)cout << "Overflow!" << endl;
        else cout << result << endl;
    }
    return 0;
}