#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main(void){
    int S = 0;
    cin >> S;
    while (S--){
        double p = 0, i = 0, N = 0;
        cin >> N >> p >> i;
        if (p == 0.00){
            cout << fixed << setprecision(4) << 0.0 << endl;
            continue;
        }
        double a = p * pow(1 - p, i - 1);
        double b = 1 - pow(1 - p, N);
        cout << fixed << setprecision(4) << a / b << endl;
    }
    return 0;
}

// #include <iostream>
// #include <cmath>
// #include <iomanip>
// using namespace std;

// int main(void){
//     int S = 0;
//     cin >> S;
//     while (S--){
//         double p = 0, i = 0, N = 0;
//         cin >> N >> p >> i;
//         if (p == 0.00){
//             cout << fixed << setprecision(4) << 0.0 << endl;
//             continue;
//         }
//         double a = p * pow(1 - p, i - 1);
//         double b = 1 - pow(1 - p, N);
//         cout << fixed << setprecision(4) << a / b << endl;
//     }
//     return 0;
// }