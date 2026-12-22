#include <iostream>
#include <vector>
using namespace std;

int main(void){
    int n = 0, m = 0;
    while (cin >> n >> m){
        if (n <= 1 || m <= 1){
            cout << "Boring!" << endl;
            continue;
        }
        vector <int> arr;
        bool isBoring = false;
        arr.push_back(n);
        while (n > 1){
            if (n % m != 0){
                isBoring = true;
                break;
            }
            else arr.push_back(n/m);
            n /= m;
        }
        if (isBoring)cout << "Boring!" << endl;
        else {
            int len = arr.size();
            for (int i = 0; i < len; i++){
                cout << arr[i];
                if (i < len-1)cout << " ";
                else cout << endl;
            }
        }
    }
    return 0;
}








// #include <iostream>
// #include <vector>
// using namespace std;

// int main(void){
//     int numOne = 0, numTwo = 0;
//     while (cin >> numOne >> numTwo){
//         if (numOne <= 1 || numTwo <= 1){
//             cout << "Boring!" << endl;
//             continue;
//         }
//         bool boringFlag = false;
//         vector <int> notBoring;
//         notBoring.push_back(numOne);
//         while (numOne > 1){
//             if (numOne % numTwo != 0){
//                 boringFlag = true;
//                 break;
//             }
//             notBoring.push_back(numOne / numTwo);
//             numOne /= numTwo;
//         }
//         if (!boringFlag){
//             int len = notBoring.size();
//             for (int i = 0; i < len; i++){
//                 cout << notBoring[i];
//                 if (i < len-1) cout << " ";
//                 else cout << endl;
//             }
//         }
//         else cout << "Boring!" << endl;
//     }
//     return 0;
// }