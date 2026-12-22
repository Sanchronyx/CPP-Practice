#include <iostream>
#include <vector>
using namespace std;

int main(void){
    int test_cases = 0;
    cin >> test_cases;
    while (test_cases--){   
        int num = 0;
        cin >> num;
        vector <long long int> fib {1, 2};
        while (fib.back() <= num){
            fib.push_back(fib[fib.size()-1] + fib[fib.size()-2]);
        }
        vector <long long int> output;
        int sum = 0;
        for (long long int i = fib.size()-2; i >= 0; i--){
            sum += fib[i];
            if (sum <= num)output.push_back(1);
            else {
                output.push_back(0);
                sum -= fib[i];
            }
        }

        cout << num << " = ";
        for (auto it : output){
            cout << it;
        }
        cout << " (fib)" << endl;
    }
    return 0;
}