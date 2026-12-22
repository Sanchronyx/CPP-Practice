#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

const int SIZE = 3;

int main(void){
    int test_cases = 0, index = 0;
    cin >> test_cases;
    while (test_cases--){
        vector <int> arr(SIZE, 0);
        for (int i = 0 ; i < SIZE; i++){
            cin >> arr[i];
        }
        sort (arr.begin(), arr.end());
        cout << "Case " << ++index << ": ";
        cout << arr[1] << endl;
    }
    return 0;
}