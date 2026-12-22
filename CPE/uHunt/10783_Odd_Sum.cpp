#include <iostream>
#include <algorithm>
using namespace std;

int oddSum(int a, int b){
    int aa = min(a, b);
    int bb = max(a, b);
    int sum = 0;
    while (aa <= bb){
        if (aa % 2 == 1)sum += aa;
        aa++;
    }
    return sum;
}

int main(void){
    int cases = 0, index = 1;
    cin >> cases;
    while (cases--){
        int a = 0, b = 0;
        cin >> a >> b;
        int output = oddSum(a, b);
        cout << "Case " << index++ << ": " << output << endl;
    }
    return 0;
}