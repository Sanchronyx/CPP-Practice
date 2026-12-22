#include <iostream>
using namespace std;

int GCD(int i, int j){
    int result = min(i, j);
    while (result > 0){
        if (i % result == 0 && j % result == 0){
            break;
        }
        result--;
    }
    return result;
}

int main(void){
    int N = 0;
    while (cin >> N){
        int G = 0;
        if (N == 0)break;
        for (int i = 1; i < N; i++){
            for (int j = i+1; j <= N; j++){
                G += GCD(i, j);
        }
    }
        cout << G << endl;
    }
    return 0;
}