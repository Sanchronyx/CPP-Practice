#include <iostream>
using namespace std;

int main(void){
    int num_cases = 0;
    cin >> num_cases;
    while (num_cases--){
        int a = 0, b = 0;
        cin >> a >> b;
        if (a < b || (a+b)%2 != 0)cout << "impossible" << endl;
        else {
            int aa = abs(a+b)/2;
            int bb = abs(a-b)/2;
            cout << aa << " " << bb << endl;
        }
    }
    return 0;
}






















// // #include <iostream>
// // using namespace std;

// // int main(void){
// //     int test_cases = 0;
// //     cin >> test_cases;
// //     while (test_cases--){
// //         long long int s = 0, d = 0;
// //         cin >> s >> d;
// //         if (s < d || ((s + d) % 2 != 0))cout << "impossible" << endl;
// //         else {
// //             long long int newS = abs(s+d)/2;
// //             long long int newD = abs(s-d)/2;
// //             cout << newS << " " << newD << endl;
// //         }
// //     }
// //     return 0;   
// // }