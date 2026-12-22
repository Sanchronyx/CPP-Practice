#include <iostream>
#include <vector>
using namespace std;

int main(void){

    int num_cases = 0;
    cin >> num_cases;
    while (num_cases--){
        long long int base = 0;
        cin >> base;
        vector <long long int> fib{1,2};
        while (fib.back() <= base){
            long long int next = fib[fib.size()-1] + fib[fib.size()-2];
            fib.push_back(next);
        }
        int len = fib.size()-2, sum = 0;
        cout << base << " = ";
        for (long long int i = len; i >= 0; i--){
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

// #include <iostream>
// #include <vector>
// using namespace std;

// int main(void){
//     int num_cases = 0;
//     cin >> num_cases;
//     while (num_cases--){
//         long long int base = 0;
//         cin >> base;
//         vector <long long int> fib{1, 2};
//         while (fib.back() <= base){
//             long long int next = fib[fib.size()-1] + fib[fib.size()-2];
//             fib.push_back(next);
//         }
//         int len = fib.size()-2, sum = 0;
//         cout << base << " = ";
//         for (long long int i = len; i >= 0; i--){
//             sum += fib[i];
//             if (sum <= base)cout << "1";
//             else {
//                 cout << "0";
//                 sum -= fib[i];
//             }
//         }
//         cout << " (fib)" << endl;
//     }

//     return 0;
// }