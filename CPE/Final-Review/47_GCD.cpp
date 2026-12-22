#include <iostream>
#include <numeric>
using namespace std;

int gcd_function (int a, int b){
    if (b == 0)return a;
    return gcd_function(b, a%b);
}


int GCD (int N){
    int G = 0;
    for (int i = 1; i < N; i++){
        for (int j = i+1; j <= N; j++){
            G += gcd_function(i, j);
        }
    }
    return G;
}
int main(void){
    int num = 0;
    while (cin >> num && num != 0){
        int output = GCD(num);
        cout << output << endl;
    }
    return 0;   
}