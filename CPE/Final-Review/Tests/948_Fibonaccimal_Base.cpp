#include <iostream>
#include <vector>
using namespace std;

int main(void){
    int num_cases = 0;
    cin >> num_cases;
    while (num_cases--){
        int base = 0;
        cin >> base;
        cout << base << " = ";
        vector <int> fib{1, 2};
        int next = 0;
        while (fib.back() <= base){
            next = fib[fib.size()-1] + fib[fib.size() - 2];
            fib.push_back(next);
        }
        int len = fib.size() - 2, sum = 0;
        for (int i = len; i >= 0; i--){
            sum += fib[i];
            if (sum <= base)cout << "1";
            else {
                cout << "0";
                sum -= fib[i];
            }
        }
        cout << " (fib)" << endl;
    }
    return 0;
}