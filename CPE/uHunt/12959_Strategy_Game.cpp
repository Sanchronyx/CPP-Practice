#include <iostream>
#include <vector>
using namespace std;

int main(void){
    int J = 0, R = 0;
    while (cin >> J >> R){
        vector <int> sum(J, 0);
        int num = 0;
        for (int i = 0; i < R; i++){
            for (int j = 0; j < J; j++){
                cin >> num;
                sum[j] += num;
            }
        }
        int winner = 0, position = 0;
        for (int i = 0; i < J; i++){
            if (sum[i] >= winner){
                winner = sum[i];
                position = i;
            }
        }
        cout << position + 1 << endl;
    }
    return 0;
}