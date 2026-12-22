#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(void){
    int num_cases = 0;
    while (cin >> num_cases && num_cases != 0){
        vector <long long int> arr(num_cases, 0);
        for (int i = 0; i < num_cases; i++){
            cin >> arr[i];
        }
        sort (arr.begin(), arr.end());
        long long int cost = arr[0] + arr[1];
        long long int sum = cost;
        for (long long int i = 2; i < num_cases; i++){
            cost += arr[i];
            cout << cost << endl;
            sum += cost;
        }
        cout << sum << endl;
    }
    return 0;
}