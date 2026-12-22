#include <iostream>
using namespace std;

int main(void){
    int test_cases = 0;
    cin >> test_cases;
    while (test_cases--){
        int s = 0, d = 0;
        cin >> s >> d;
        if ((s < d) || (s+d) % 2 != 0){
            cout << "impossible" << endl;
            continue;
        }
        cout << (s+d)/2 << " " << (s-d)/2 << endl;
    }
    return 0;
}


// #include <iostream>
// using namespace std;

// int main (void){
//     int test_cases = 0;
//     cin >> test_cases;
//     while (test_cases--){
//         int s = 0, d = 0;
//         cin >> s >> d;
//         if (s < d || (s+d) % 2 != 0){
//             cout << "impossible" << endl;
//             continue;
//         }
//         else cout << (s+d) / 2 << " " << (s-d)/2 << endl;
        
//     }
//     return 0;
// }