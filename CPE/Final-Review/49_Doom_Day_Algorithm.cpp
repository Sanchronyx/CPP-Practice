#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main(void){
    vector <int> months {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    vector <string> weekDay {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"};
    int startDay = 6, test_case = 0;
    cin >> test_case;
    while (test_case--){
        int M = 0, D = 0, daysPassed = 0;
        cin >> M >> D;
        for (int i = 1; i < M; i++){
            daysPassed += months[i];
        }
        daysPassed += D - 1;
        int whichday = (daysPassed + startDay) % 7;
        cout << weekDay[whichday] << endl;
    }
    return 0;
}

// #include <iostream>
// #include <vector>
// using namespace std;

// int main(void){
//     int test_cases = 0;
//     cin >> test_cases;
//     vector <string> daysName {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"};
//     vector <int> months{0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
//     int startDay = 6;
//     while (test_cases--){
//         int M = 0, D = 0, daysPassed = 0;
//         cin >> M >> D;
//         for (int i = 1; i < M; i++){
//             daysPassed += months[i];
//         }
//         daysPassed += D - 1;
//         int whichday = (daysPassed + startDay) % 7;
//         cout << daysName[whichday] << endl;
//     }
//     return 0;
// }