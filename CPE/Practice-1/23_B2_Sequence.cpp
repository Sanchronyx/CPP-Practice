#include <iostream>
#include <vector>
using namespace std;

int main(void){
    int N = 0, order = 1;
    while (cin >> N){
        bool flag = false;
        vector <int> sequence(N, 0);
        for (int i = 0; i < N; i++){
            cin >> sequence[i];
        }

        for (int i = 0; i < N-1; i++){
            if (sequence[i] >= sequence[i+1]){
                flag = true;
                break;
            }
        }
        if (!flag){
            vector <bool> check(10000000, false);
            int sum = 0;
            for (int i = 0; i < N-1; i++){        
                for (int j = i; j < N; j++){
                    sum = sequence[i] + sequence[j];
                    if (check[sum] == false)check[sum] = true;
                    else {
                        flag = true;
                        break;
                    }
                }
                if (flag) break;
            }
        }
        if (!flag)cout << "Case #" << order++ << ": " << "It is a B2-Sequence." << endl;
        else cout << "Case #" << order++ << ": " << "It is not a B2-Sequence." << endl;
        cout << endl;
    }
    return 0;
}