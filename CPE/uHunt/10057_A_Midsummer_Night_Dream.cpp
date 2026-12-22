#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(void){
    int n = 0;
    while (cin >> n){
        vector <int> a(n, 0);
        for (int i = 0; i < n; i++){
            cin >> a[i];
        }
        sort(a.begin(), a.end());
        int mid1 = a[n/2];
        int mid2 = a[(n-1)/2];
        int sum = 0;
        for (int i = 0; i < n; i++){
            if (a[i] == mid1 || a[i] == mid2)sum++; 
        }
        cout << mid2 << " " << sum << " " << mid1-mid2+1 << endl;
    }
    return 0;
}





















// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;

// int main(void){
//     int num_input = 0;
//     while (cin >> num_input){
//         vector <int> arr(num_input, 0);
//         for (int i = 0; i < num_input; i++){
//             cin >> arr[i];
//         }
//         sort (arr.begin(), arr.end());
//         int mid1 = 0, mid2 = 0, count = 0;
//         mid1 = arr[num_input/2];
//         mid2 = arr[(num_input-1)/2];
//         for (int i = 0; i < num_input; i++){
//             if (arr[i] == mid1 || arr[i] == mid2)count++;
//         }
//         cout << mid2 << " " << count << " " << mid1-mid2+1 << endl;
//     }
//     return 0;
// }