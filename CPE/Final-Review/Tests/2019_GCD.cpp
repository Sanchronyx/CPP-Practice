#include <iostream>
#include <numeric>
using namespace std;

int GCD(int a, int b){
    if (b == 0)return a;
    else return GCD(b, a%b);
}

int main(void){
    int N = 0;
    while (cin >> N && N != 0){
        int G = 0;
        for (int i = 1; i < N; i++){
            for (int j = i+1; j <= N; j++){
                G += GCD(i, j);
            }
        }
        cout << G << endl;
    }
    return 0;
}