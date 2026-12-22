#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main(void){
    int test_cases = 0;
    cin >> test_cases;
    vector <int> months {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    vector <string> days {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"};
    while (test_cases--){
        int startDay = 6, dayPassed = 0, month = 0, day = 0;
        cin >> month >> day;
        for (int i = 1; i < month; i++){
            dayPassed += months[i];
        }
        dayPassed += day - 1;
        int actualDay = (dayPassed + startDay) % 7;
        cout << days[actualDay] << endl;
    }
    return 0;  
}