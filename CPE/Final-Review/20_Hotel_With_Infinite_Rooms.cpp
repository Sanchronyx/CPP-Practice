#include <iostream>
using namespace std;

int main(void){
    long long int S = 0, D = 0;
    while (cin >> S >> D){
        D -= S;
        while (D > 0){
            S++;
            D -= S;
        }
        cout << S << endl;
    }
    return 0;
}

// #include <iostream>
// using namespace std;

// int main(void){
//     long long int S = 0, D = 0;
//     while (cin >> S >> D){
//         D -= S;
//         while (D > 0){
//             S++;
//             D -= S;
//         }
//         cout << S << endl;
//     }
//     return 0;
// }