#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(void){
    int num = 0;
    while (cin >> num){
        vector <int> dream_sequences(num, 0);
        for (int i = 0; i < num; i++){
            cin >> dream_sequences[i];
        }
        sort (dream_sequences.begin(), dream_sequences.end());
        int mid1 = dream_sequences[num/2];
        int mid2 = dream_sequences[(num-1)/2];
        int count = 0;
        for (int i = 0; i < num; i++){
            if (dream_sequences[i] == mid1 || dream_sequences[i] == mid2)count++;
        }
        cout << mid2 << " " << count << " " << mid1-mid2+1 << endl;
    }
    return 0;
}


// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;

// int main(void){
//     int arr_size = 0;
//     while (cin >> arr_size){
//         vector <int> dreamNumbers(arr_size, 0);
//         for (int i = 0; i < arr_size; i++){
//             cin >> dreamNumbers[i];
//         }
//         sort(dreamNumbers.begin(), dreamNumbers.end());
//         int mid1 = dreamNumbers[(arr_size/2)];
//         int mid2 = dreamNumbers[(arr_size-1) / 2];
//         int counter = 0;
//         for (int i = 0; i < arr_size; i++){
//             if (mid1 == dreamNumbers[i] || mid2 == dreamNumbers[i])counter++;
//         }
//         cout << mid2 << " " << counter << " " << mid1-mid2 + 1 << endl;
//     }
//     return 0;
// }