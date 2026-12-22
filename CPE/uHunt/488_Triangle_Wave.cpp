#include <iostream>
using namespace std;

int main(void){
    int testCases = 0;
    cin >> testCases;
    cin.ignore();
    bool first = true;
    while (testCases--){
        if (!first)cout << endl;
        first = false;
        int reps = 0, len = 0;
        cin >> len >> reps;
        while (reps--){
            for (int i = 1; i <= len; i++){
                for (int j = 0; j < i; j++){
                    cout << i;
                }
                cout << endl;
            }
            for (int k = len-1; k >= 1; k--){
                for (int l = 1; l <= k; l++){
                    cout << k;
                }
                cout << endl;
            }
            if (reps != 0)cout << endl;
        }
    }
    return 0;
}