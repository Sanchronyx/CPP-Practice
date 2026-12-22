#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main(void){
    int num_cases = 0;
    cin >> num_cases;
    while (num_cases--){
        int vector_size = 0;
        cin >> vector_size;
        vector <int> distances;
        for (int i = 0; i < vector_size; i++){
            int num = 0;
            cin >> num;
            distances.push_back(num);
        }
        sort (distances.begin(), distances.end());
        int ans = distances[distances.size()-1] - distances[0];
        cout << ans * 2 << endl;
    }
    return 0;
}





























// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;

// int main(void){
//     int test_cases = 0;
//     cin >> test_cases;
//     while (test_cases--){
//         int num_stores = 0;
//         cin >> num_stores;
//         vector <int> store_positions(num_stores, 0);
//         int i = 0;
//         for (i = 0; i < num_stores; i++){
//             cin >> store_positions[i];
//         }
//         sort(store_positions.begin(), store_positions.end());
//         cout << abs(store_positions[0] - store_positions[i-1]) * 2 << endl;
//     }
//     return 0;
// }