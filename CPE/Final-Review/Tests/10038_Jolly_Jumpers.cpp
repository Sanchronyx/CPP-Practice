#include <iostream>
#include <vector>
using namespace std;

int main(void){
    int num_jumpers = 0;
    while (cin >> num_jumpers){
        vector <int> jumpers(num_jumpers, 0);
        for (int i = 0; i < num_jumpers; i++){
            cin >> jumpers[i];
        }
        bool unseen = true;
        vector <bool> seen(num_jumpers, false);
        for (int i = 0; i < num_jumpers - 1; i++){
            int diff = abs(jumpers[i] - jumpers[i+1]);
            if (diff < 1 || diff >= num_jumpers || seen[diff])unseen = false;
            else seen[diff] = true;
        }
        if (unseen)cout << "Jolly" << endl;
        else cout << "Not jolly" << endl;
    }
    return 0;
}