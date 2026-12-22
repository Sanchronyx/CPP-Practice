#include <iostream>
#include <vector>
using namespace std;

int main(void){
    int lines = 0;
    cin >> lines;
    cout << "Lumberjacks:" << endl;
    while (lines--){
        vector <int> arr(10, 0);
        for (int i = 0; i < arr.size(); i++){
            cin >> arr[i];
        }
        bool flag_inc = true, flag_dec = true;
        for (int i = 0; i < arr.size() - 1; i++){
            if (arr[i] > arr[i+1])flag_inc = false;
            else if (arr[i] < arr[i+1])flag_dec = false;
        }
        if (flag_inc || flag_dec )cout << "Ordered" << endl;
        else cout << "Unordered" << endl;
    }
    return 0;
}