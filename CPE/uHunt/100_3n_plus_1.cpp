#include <iostream>
#include <algorithm>
using namespace std;

int cycleLength(int a, int b){
    int i = min(a, b);
    int j = max(a, b);
    int highest = 0; 
    for (; i <= j; i++){
        int temp = i, count = 0;
        while (temp > 1){
            if (temp == 1)break;
            if (temp % 2 == 0) temp /= 2;
            else temp = temp * 3 + 1;
            count++;
        }
        if (count > highest) highest = count;
    }
    return highest;
}

int main(void){
    int i = 0, j = 0;
    while (cin >> i >> j){
        int output = cycleLength(i, j);
        cout << i << " " << j << " " << output + 1 << endl;
    }
    return 0;
}