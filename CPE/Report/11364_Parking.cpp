#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(void){
    int test_cases = 0;
    while (cin >> test_cases){
        while (test_cases--){
            int num_stores = 0;
            cin >> num_stores;
            vector <int> positions(num_stores, 0);
            for (int i = 0; i < num_stores; i++){
                cin >> positions[i];
            }
            sort(positions.begin(), positions.end());
            cout << (abs(positions[0] - positions[num_stores-1])) * 2 << endl;
        }
    }
    return 0;
}