#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(void){
    int test_cases = 0, index = 1;
    cin >> test_cases;
    while (test_cases--){
        char dummy;
        int arr_size;
        cin >> dummy >> dummy >> arr_size;
        vector <long long int> arr;
        bool negative = false;
        for (int i = 0; i < arr_size; i++){
            for (int j = 0; j < arr_size; j++){
                long long int temp;
                cin >> temp;
                arr.push_back(temp);
                if (temp < 0)negative = true;
            }
        }
        if (!negative){
            vector <long long int> output = arr;
            reverse(output.begin(), output.end());
            if (output == arr) cout << "Test #" << index++ << ": Symmetric." << endl;
            else cout << "Test #" << index++ << ": Non-symmetric." << endl;
        }
        else cout << "Test #" << index++ << ": Non-symmetric." << endl;
    }
    return 0;
}


// #include <iostream>
// #include <vector>
// using namespace std;

// int main(void){
//     int test_cases = 0, index = 1;
//     cin >> test_cases;
//     while (test_cases--){
//         bool isSymmetric = true;
//         char dummy;
//         long long int num = 0;
//         cin >> dummy >> dummy >> num;
//         vector <vector <long long int>> matrix(num, vector <long long int> (num, 0));
//         for (long long int i = 0; i < num; i++){
//             for (long long int j = 0; j < num; j++){
//                 cin >> matrix[i][j];
//             }
//         }
//         for (long long int i = 0; i < num; i++){
//             for (long long int j = 0; j < num; j++){
//                 if (matrix[i][j] < 0 || matrix[i][j] != matrix[num - i - 1][num - j - 1]){
//                     isSymmetric = false;
//                     break;
//                 }
//             }
//         }
//         if (isSymmetric) cout << "Test #" << index++ << ": Symmetric." << endl;
//         else cout << "Test #" << index++ << ": Non-symmetric." << endl;
//     }
//     return 0;
// }