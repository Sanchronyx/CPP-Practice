#include <iostream>
#include <vector>
using namespace std;

int main(void){
    int num_cases = 0;
    cin >> num_cases;
    while (num_cases--){
        int vector_size = 0, count = 0;
        cin >> vector_size;
        vector <int> arr;
        for (int i = 0; i < vector_size; i++){
            int num = 0;
            cin >> num;
            arr.push_back(num);
        }
        for (int i = 0; i < vector_size - 1; i++){
            // bool swapped = false;
            for (int j = 0; j < vector_size - i - 1; j++){
                if (arr[j] > arr[j+1]){
                    swap(arr[j], arr[j+1]);
                    // swapped = true;
                    count++;
                }
                // if (swapped) break;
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
//     int test_cases = 0;
//     cin >> test_cases;
//     while (test_cases--){
//         int length = 0, count = 0;
//         cin >> length;
//         vector <int> train(length, 0);
//         for (int i = 0; i < length; i++){
//             cin >> train[i];
//         }
//         for (int i = 0; i < length; i++){
//             for (int j = 0; j < length - i - 1; j++){
//                 if (train[j] > train[j+1]){
//                     swap(train[j], train[j+1]);
//                     count++;
//                 }
//             }
//         }
//         cout << "Optimal train swapping takes " << count << " swaps." << endl;
//     }
//     return 0;
// }