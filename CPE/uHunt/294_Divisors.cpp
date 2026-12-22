#include <iostream>
#include <cmath>
using namespace std;

long long int count_divisor(long long int a){
    long long int count = 0, i = 1;
    while (i*i <= a){
        if (a % i == 0) {
            if (i*i == a)count++;
            else count += 2;
        }
        i++;
    }
    return count;
}

int main(void){
    int test_cases = 0;
    cin >> test_cases;
    while (test_cases--){
        long long int l = 0, u = 0;
        cin >> l >> u;
        long long int output = 0, highest = 0, index = 0;
        for (long long int i = l; i <= u; i++){
            output = count_divisor(i);
            if (output > highest){
                index = i;
                highest = output;
            }
        }
        cout << "Between " << l << " and " << u << ", " << index << " has a maximum of " << highest << " " << "divisors." << endl;
    }
    return 0;
}