#include <iostream>
#include <vector>
using namespace std;

int main(void){
    int N = 0, order = 1;
    while (cin >> N){
        vector <int> sequence(N, 0);
        for (int i = 0; i < N; i++){
            cin >> sequence[i];
        }
        vector <bool> check(10000, false);
        bool flag = false;
        int sum = 0;
        for (int i = 0; i < N-1; i++){        
            for (int j = i+1; j < N; j++){
                sum = sequence[i] + sequence[j];
                if (check[sum] == false)check[sum] = true;
                else {
                    flag = true;
                    break;
                }
            }
        }
        if (!flag)cout << "Case #" << order++ << ": " << "It is a B2-Sequence." << endl;
        else cout << "Case #" << order++ << ": " << "It is not a B2-Sequence." << endl;
        cout << endl;
    }
    return 0;
}