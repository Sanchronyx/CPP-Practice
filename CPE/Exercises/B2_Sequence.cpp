#include <iostream>
#include <vector>
#include <set>
using namespace std;

int main(void){
    int input = 0, case_number = 1;
    while (cin >> input){
        bool flag = true;
        vector <int> arr(input, 0);
        for (int i = 0; i < input; i++){
            cin >> arr[i];
            if (arr[i] < 1) flag = false;
            if (i > 0 && arr[i] <= arr[i-1])flag = false;
        }
        set <int> sums;
        for (int i = 0; i < input; i++){
            for (int j = i; j < input; j++){
                int sum = 0;
                sum = arr[i] + arr[j];
                if ((sums.count(sum))) flag = false;
                else sums.insert(sum);
                
            }
        }
        if (flag) cout << "Case #" << case_number++ << ": " << "It is a B2-Sequence." << endl << endl;
        else cout << "Case #" << case_number++ << ": " << "It is not a B2-Sequence." << endl << endl;
    }
    return 0;
}