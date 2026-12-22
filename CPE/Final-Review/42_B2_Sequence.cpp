#include <iostream>
#include <vector>
#include <set>
using namespace std;

int main(void){
    int arr_size = 0, index = 1;
    while (cin >> arr_size){
        vector <int> arr(arr_size, 0);
        for (int i = 0; i < arr_size; i++){
            cin >> arr[i];
        }
        bool notSequence = false;
        if (arr[0] < 1)notSequence = true;
        for (int i = 0; i < arr_size - 1; i++){
            if (arr[i] >= arr[i+1]){
                notSequence = true;
                break;
            }
        }
        if (!notSequence){
            set <int> check;
            int sum = 0;
            for (int i = 0; i < arr_size; i++){
                for (int j = i; j < arr_size; j++){
                    sum = arr[i] + arr[j];
                    if (check.count(sum)){
                        notSequence = true;
                        break;
                    }
                    else check.insert(sum);
                }
            }
        }
        if (!notSequence)cout << "Case #" << index++ << ": It is a B2-Sequence." << endl;
        else cout << "Case #" << index++ << ": It is not a B2-Sequence." << endl;
        cout << endl;
    }
    return 0;
}



// #include <iostream>
// #include <vector>
// #include <set>
// using namespace std;

// int main() {
//     int N;
//     int order = 1;

//     while (cin >> N) {

//         bool flag = false;
//         vector<int> sequence(N);
//         for (int i = 0; i < N; i++) {
//             cin >> sequence[i];
//         }

//         if (sequence[0] < 1) flag = true;
//         if (!flag) {
//             for (int i = 0; i < N - 1; i++) {
//                 if (sequence[i] >= sequence[i + 1]) {
//                     flag = true;
//                     break;
//                 }
//             }
//         }

//         if (!flag) {
//             set<int> check;
//             for (int i = 0; i < N; i++) {
//                 for (int j = i; j < N; j++) {
//                     int sum = sequence[i] + sequence[j];
//                     if (check.count(sum)) {
//                         flag = true;
//                         break;
//                     }
//                     check.insert(sum);
//                 }

//                 if (flag) break;
//             }
//         }

//         if (!flag) cout << "Case #" << order++ << ": It is a B2-Sequence." << endl;
//         else cout << "Case #" << order++ << ": It is not a B2-Sequence." << endl;
//         cout << endl;
//     }

//     return 0;
// }