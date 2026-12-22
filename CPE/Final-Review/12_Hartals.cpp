#include <iostream>
#include <vector>
using namespace std;

int main(void){
    int test_cases = 0;
    cin >> test_cases;
    while (test_cases--){
        int N = 0, P = 0;
        cin >> N >> P;
        vector <int> days(N+1, 0);
        int count = 0;
        for (int i = 0; i < P; i++){
            int m = 0;
            cin >> m;
            for (int j = m; j <= N; j+=m){
                if (j % 7 != 6 && j % 7 != 0){
                    if (days[j] == 0){
                        count++;
                        days[j] = 1;
                    }
                }
            }
        }
        cout << count << endl;
    }
    return 0;
}


// #include <iostream>
// #include <vector>
// using namespace std;

// int main(void){
//     int test_cases = 0;
//     cin >> test_cases;
//     while (test_cases--){
//         int N = 0, P = 0;
//         cin >> N >> P;
//         vector <int> days (N+1, 0);
//         int count = 0;
//         for (int i = 0; i < P; i++){
//             int m = 0;
//             cin >> m;
//             for (int j = m; j <= N; j+=m){
//                 if (j % 7 != 6 && j % 7 != 0){
//                     if (days[j] == 0){
//                         count++;
//                         days[j] = 1;
//                     }
//                 }
//             }
//         }
//         cout << count << endl;
//     }
//     return 0;
// }