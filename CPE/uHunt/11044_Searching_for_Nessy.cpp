#include <iostream>
#include <vector>
using namespace std;

int main(void){
    int cases = 0;
    cin >> cases;
    while (cases--){
        int col = 0, row = 0;
        cin >> row >> col;
        cout << (row/3) * (col/3) << endl;
    }
    
    return 0;
}