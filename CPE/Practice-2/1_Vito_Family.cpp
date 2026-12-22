#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(void){
    int num_inputs = 0;
    cin >> num_inputs;
    while (num_inputs--){
        int relatives = 0;
        cin >> relatives;
        vector <int> arr(relatives, 0);
        for (int i = 0; i < relatives; i++){
            cin >> arr[i];
        }
        sort(arr.begin(), arr.end());
        int mid = arr[arr.size()/2], output = 0, length = arr.size();
        for (int i = 0; i < length; i++){
            output += abs(mid - arr[i]);
        }
        cout << output << endl;
    }
    return 0;
}