#include <iostream>
#include <vector>
using namespace std;

int main(void){
    int num_input = 0;
    cin >> num_input;
    while (num_input--){
        int len_input = 0;
        cin >> len_input;
        vector <int> arr(len_input, 0);
        for (int i = 0; i < len_input; i++){
            cin >> arr[i];
        }
        int count = 0;
        for (int i = 0; i < len_input-1; i++){
            for (int j = 0; j < len_input - i - 1; j++){
                if (arr[j] > arr[j+1]){
                    swap(arr[j], arr[j+1]);
                    count++;
                }
            }
        }
        cout << "Optimal train swapping takes " << count << " swaps." << endl;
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
//         int num_trains;
//         cin >> num_trains;
//         vector <int> trains(num_trains, 0);
//         for (int i = 0; i < num_trains; i++){
//             cin >> trains[i];
//         }
//         int count = 0;
//         for (int i = 0; i < num_trains; i++){
//             for (int j = 0; j < num_trains - i - 1; j++){
//                 if (trains[j] > trains[j+1]){
//                     swap(trains[j], trains[j+1]);
//                     count++;
//                 }
//             }
//         }
//         cout << "Optimal train swapping takes " << count << " swaps." << endl;
//     }
//     return 0;
// }