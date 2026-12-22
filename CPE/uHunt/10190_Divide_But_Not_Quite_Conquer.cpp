#include <iostream>
#include <vector>
using namespace std;

int main(void){
    int n = 0, m = 0;
    while (cin >> n >> m){
        bool flag = true;
        vector <int> arr;
        if (n < m || m <= 1) {
            cout << "Boring!" << endl;
            continue;
        }
        while (n > 0){
            if (n % m != 0){
                flag = false;
                break;
            }
            else arr.push_back(n);
            n /= m;
            if (n == 1)break;
        }
        if (!flag)cout << "Boring!" << endl;
        else {
            for (auto it : arr){
            cout << it << " ";
            }
            cout << "1" << endl;
        }
    }
    return 0;
}