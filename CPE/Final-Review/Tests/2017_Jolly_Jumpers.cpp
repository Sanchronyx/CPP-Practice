#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(void){
    int num;
    while (cin >> num){
        vector <int> arr(num, 0);
        if (num == 1){
            int useless = 0;
            cin >> useless;
            cout << "Jolly" << endl;
            continue;
        }
        for (int i = 0; i < num; i++){
            cin >> arr[i];
        }
        vector <int> checker;
        bool flag = false;
        for (int i = 0; i < num-1; i++){
            checker.push_back(abs(arr[i] - arr[i+1]));
        }
        sort(checker.begin(), checker.end());
        for (int i = 0; i < num-1; i++){
            if ( checker[i] != i+1){
                flag = true;
                break;
            }
        }
        if (flag)cout << "Not jolly" << endl;
        else cout << "Jolly" << endl;
    }
    return 0;
}