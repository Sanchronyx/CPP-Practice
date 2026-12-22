#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;

int squares(int a, int b){
    int count = 0;
    for (int i = a; i <= b; i++){
        int sqrtVal = sqrt(i);
        if (sqrtVal * sqrtVal == i) count++;
    }
    return count;
}

int main(void){ 
    int a = 0, b = 0;
    while (cin >> a >> b){
        if (a == 0 && b == 0)break;
        cout << squares(a,b) << endl;
    }
    return 0;
}