#include <iostream>
#include <algorithm>
using namespace std;

int three_n_1(int n){
    int count = 0;
    while (1){
        count++;
        if  (n == 1)break;
        if (n % 2 == 1) n = 3 * n + 1;
        else n = n/2;
    }
    return count;
}

int main(void){
    int i = 0, j = 0, sum = 0;
    int big = 0, small = 0, big_cycle = 0;
    while (cin >> i >> j){
        big_cycle = 0;
        big = max(i, j);
        small = min(i, j);
        for (; small <= big; small++){
            sum = three_n_1(small);
            if (sum > big_cycle) big_cycle = sum;
        }
        cout << i << " " << j << " " << big_cycle << endl;
    }
    return 0;
}