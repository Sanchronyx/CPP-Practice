#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(void){
    int arr_size = 0;
    while (cin >> arr_size){
        if (arr_size == 1){
            int temp = 0;
            cin >> temp;
            cout << "Jolly" << endl;
            continue;
        } 
        vector <int> arr(arr_size, 0);
        for (int i = 0; i < arr_size; i++){
            cin >> arr[i];
        }
        vector <int> results(arr_size-1, 0);
        for (int i = 0; i < arr_size-1; i++){
            results[i] = (abs(arr[i] - arr[i+1]));
        }
        bool flag = true;
        sort(results.begin(), results.end());
        for (int i = 0; i < arr_size-1; i++){
            if (results[i] !=  i + 1){
                flag = false; 
                break;
            }
        }
        if (flag) cout << "Jolly" << endl;
        else cout << "Not jolly" << endl;
    }
    return 0;
}