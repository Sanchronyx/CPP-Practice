#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(void){
    int test_cases = 0;
    while (cin >> test_cases){
        if (test_cases == 0) break;
        vector <int> arr(test_cases, 0);
        for (int i = 0; i < test_cases; i++){
            cin >> arr[i];
        }
        sort (arr.begin(), arr.end());
        for (int i = 0; i < test_cases; i++){
            cout << arr[i];
            if (i != test_cases-1) cout << " ";
        }
        cout << endl;
    }
    return 0;
}