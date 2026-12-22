#include <iostream>
#include <vector>
using namespace std;

int main(void){
    int J, R;

    while (cin >> J >> R){
        if (J == 0 && R == 0)break;
        vector<int> player(J, 0);
        for (int i = 0; i < J * R; i++){
            int point;
            cin >> point;
            int cur = i % J;
            player[cur] += point;
        }
        int winner = 0;
        int maxPoints = player[0];

        for (int i = 1; i < J; i++){
            if (player[i] >= maxPoints){
                maxPoints = player[i];
                winner = i;
            }
        }
        cout << winner + 1 << endl;
    }

    return 0;
}
