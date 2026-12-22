#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(void){
    int num_set = 0, modulo = 0;
    while (cin >> num_set >> modulo){
        cout << num_set << " " << modulo << endl;
        if (num_set == 0 && modulo == 0)break;
        vector <int> arr(num_set, 0);
        for (int i = 0; i < num_set; i++){
            cin >> arr[i];
        }
        sort (arr.begin(), arr.end(), [modulo](int a, int b){
            int modA = a % modulo;
            int modB = b % modulo;
            if (modA != modB) return modA < modB;

            bool aOdd = (a % 2 != 0);
            bool bOdd = (b % 2 != 0);
            if (aOdd != bOdd) return aOdd;
            if (aOdd && bOdd) return a > b;
            else return a < b;
        });

        for (int i = 0; i < num_set; i++){
            cout << arr[i] << endl;
        }
    }
    return 0;
}