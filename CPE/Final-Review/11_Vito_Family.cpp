#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(void){
    int test_cases = 0;
    cin >> test_cases;
    while (test_cases--){
        int num_relatives;
        cin >> num_relatives;
        vector <int> street(num_relatives, 0);
        for (int i = 0; i < num_relatives; i++){
            cin >> street[i];
        }
        sort(street.begin(), street.end());
        int mid = street[num_relatives/2], answer = 0;
        for (int i = 0; i < num_relatives; i++){
            answer += abs(mid - street[i]);
        }
        cout << answer << endl;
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
//         int num_relatives = 0;
//         cin >> num_relatives;
//         vector <int> relatives(num_relatives, 0);
//         for (int i = 0; i < num_relatives; i++){
//             cin >> relatives[i];
//         }
//         sort(relatives.begin(), relatives.end());
//         int medium = relatives[num_relatives/2], answer = 0;
//         for (int i = 0; i < num_relatives; i++){
//             answer += abs(medium - relatives[i]);
//         }
//         cout << answer << endl;
//     }   
//     return 0;
// }