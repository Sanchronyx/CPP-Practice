#include <iostream>
using namespace std;

int oddSum(int a, int b){
    int sum = 0;
    int small = min(a, b), big = max(a, b);
    for (int i = small; i <= big; i++){
        if (i % 2 != 0)sum+=i;
    }
    return sum;
}

int main(void){
    int T = 0, order = 1;
    cin >> T;
    while (T--){
        int a = 0, b = 0, output = 0;
        cin >> a >> b;
        output = oddSum(a, b);
        cout << "Case " << order++ << ": " << output << endl;
    }
    return 0;
}