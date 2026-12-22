#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main(void){
    int num_jumpers = 0;
    while (cin >> num_jumpers){
        vector <int> jumpers(num_jumpers);
        for (int i = 0; i < num_jumpers; i++){
            cin >> jumpers[i];
        }
        bool unseen = true;
        vector <bool> seen(num_jumpers, false);
        for (int i = 0; i < num_jumpers - 1; i++){
            int diff = abs(jumpers[i] - jumpers[i+1]);
            if (diff < 1 || diff >= num_jumpers || seen[diff]) unseen = false;
            else seen[diff] = true;
        }   
        if (unseen) cout << "Jolly" << endl;
        else  cout << "Not jolly" << endl;
    }
    return 0;
}2










// #include <iostream>
// #include <vector>
// #include <algorithm>
// #include <cstdlib>
// using namespace std;

// int main(void){
//     int num_jumpers = 0;
//     while (cin >> num_jumpers){
//         if (num_jumpers == 1){
//             int useless = 0;
//             cin >> useless;
//             cout << "Jolly" << endl;
//             continue;
//         }
//         else {
//             bool flag = true;
//             vector <int> jumpers(num_jumpers, 0);
//             for (int i = 0; i < num_jumpers; i++){
//                 cin >> jumpers[i];
//             }
//             vector <int> check_jumpers(num_jumpers-1, 0);
//             for (int i = 0; i < num_jumpers - 1; i++){
//                 check_jumpers[i] = abs(jumpers[i] - jumpers[i+1]);
//             }
//             sort (check_jumpers.begin(), check_jumpers.end());
//             for (int i = 0; i < num_jumpers - 1; i++){
//                 if (check_jumpers[i] != i+1){
//                     flag = false;
//                     break;
//                 }
//             }
//             if (flag)cout << "Jolly" << endl;
//             else cout << "Not jolly" << endl;
//         }
//     }
//     return 0;
// }