#include <vector>
#include <iostream>
using namespace std;

int main(void){
    int num = 0;
    while (cin >> num && num != 0){
        vector <int> arr;
        int count = 0;
        while (num > 0){
            arr.push_back(num % 2);
            if (num % 2 == 1)count++;
            num /= 2;
        }
        int len = arr.size() - 1;
        cout << "The parity of ";
        for (int i = len; i >= 0; i--){
            cout << arr[i];
        }
        cout << " is " << count << " (mod 2)." << endl;
    }
    return 0;
}


// #include <iostream>
// #include <vector>
// using namespace std;

// int main(void){
//     int num = 0;
//     while (cin >> num && num != 0){
//         int count = 0;
//         vector <int> binary;
//         while (num > 0){
//             binary.push_back(num % 2);
//             if (num % 2 == 1)count++;
//             num /= 2;
//         }
//         cout << "The parity of ";
//         int len = binary.size();
//         for (int i = len-1; i >= 0; i--){
//             cout << binary[i];
//         } 
//         cout << " is " << count << " (mod 2)." << endl;
//     }
//     return 0;
// }