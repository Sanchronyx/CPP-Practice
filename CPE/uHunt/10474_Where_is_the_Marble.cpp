#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(void){
    int arr_size = 0, input_count = 0, index = 1;
    while (cin >> arr_size >> input_count && arr_size != 0 && input_count != 0){
        vector <int> arr;
        for (int i = 0; i < arr_size; i++){
            int n = 0;
            cin >> n;
            arr.push_back(n);
        }
        sort (arr.begin(), arr.end());
        cout << "CASE# " << index++ << ":" << endl;
        while (input_count--){
            int value = 0;
            cin >> value;
            int len = arr.size(), count = 0;
            bool flag = true;
            for (count = 0; count < len; count++){
                if (arr[count] == value){
                    flag = true;
                    break; 
                }
                else if (count == len-1) flag = false;
            }
            if (flag == true) cout << value << " found at " << count+1 << endl;
            else cout << value << " not found" << endl;
        }
    }
    return 0;
}