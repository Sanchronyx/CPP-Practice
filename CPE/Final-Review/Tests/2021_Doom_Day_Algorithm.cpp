#include <iostream>
#include <vector>
using namespace std;

int main(void){
    vector <string> daysofWeek = {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"};
    vector <int> months {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int test_cases = 0;
    cin >> test_cases;
    int dayStarted = 6;
    while (test_cases--){
        int totalDays = 0;
        int M = 0, D = 0;
        cin >> M >> D;
        for (int i = 0; i < M; i++){
            totalDays += months[i];
        }
        totalDays += D-1;
        int exactDay = (totalDays + dayStarted) % 7;
        cout << daysofWeek[exactDay] << endl;
    }
    return 0;
}