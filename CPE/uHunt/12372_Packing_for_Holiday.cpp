#include <iostream>
using namespace std;

int main(void){
    int cases = 0, index = 1;
    cin >> cases;
    while (cases--){
        int L = 0, W = 0, H = 0;
        cin >> L >> W >> H;
        if (L > 20 || W > 20 || H > 20)cout << "Case " << index++ << ": bad" << endl;
        else cout << "Case " << index++ << ": good" << endl;
    }
    return 0;
}