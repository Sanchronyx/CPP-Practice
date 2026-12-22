#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main(void){
    int jumper = 0;
    while (cin >> jumper){
        if (jumper == 1){
            cout << "Jolly" << endl;
            continue;
        }
        bool flag = true;
        vector <int> jumpers(jumper, 0);
        vector <bool> foundDiff(jumper, false);
        for (int i = 0; i < jumper; i++){
            cin >> jumpers[i];
        }
        for (int i = 0; i < jumper-1; i++){
            int diff = abs(jumpers[i] - jumpers[i+1]);
            if (diff < 1 || diff >= jumper || foundDiff[diff]){
                flag = false;
                break;
            }
            else foundDiff[diff] = true;
        }
        if (flag == false) cout << "Not jolly" << endl;
        else cout << "Jolly" << endl;
        
    }
    return 0;
}