#include <iostream>
#include <vector>
using namespace std;

int main(void){
    int num = 0;
    while (cin >> num){
        if (num < 0)break;
        if (num == 0){
            cout << "0" << endl;
            continue;
        }
        vector <int> arr;
        while (num > 0){
            arr.push_back(num % 3);
            num /= 3;
        }
        int len = arr.size();
        for (int i = len-1; i >= 0; i--){
            cout << arr[i];
        }
        cout << endl;
    }
    return 0;
}