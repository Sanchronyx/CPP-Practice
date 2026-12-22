#include <iostream>
#include <cmath>
using namespace std;

int threenplusone(int num1){
    int count = 1;
    while (num1 != 1){
        if (num1 % 2 == 0)num1 = num1/2;
        else num1 = num1 * 3 + 1;
        count++;
    }
    return count;
}

int main(void){
    int num1 = 0, num2 = 0;
    while (cin >> num1 >> num2){
        int small = min(num1, num2);
        int big = max(num1, num2);
        int cycle = 0;
        for (int i = small; i <= big; i++){
            int cycle1 = threenplusone(i);
            if (cycle < cycle1) cycle = cycle1;
        }
        cout << num1 << " " << num2 << " " << cycle << endl;
    }
    return 0;
}