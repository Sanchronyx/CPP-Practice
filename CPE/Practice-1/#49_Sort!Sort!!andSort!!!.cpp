#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

bool isEven(int a){
    if (a % 2 == 1)return false;
    else return true;
}

int main(void){
    int n = 0, m = 0;
    while (1){
        cin >> n >> m;
        if (n == 0 && m == 0)break;
        vector <int> arr;
        for (int i = 0; i < n; i++){
            cin >> arr[i];
        }
        sort (arr.begin(), arr.end(), [m](int a, int b){
            int am = a % m, bm = b % m;
            if (isEven(am) == !isEven(bm)) return bm;
            else if (!isEven(am) == isEven(bm)) return am;
            else if (!isEven(am) == !isEven(bm)) return a > b;
        });
    }
    return 0;
}