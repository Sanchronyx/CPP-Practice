#include <iostream>
#include <string>
#include <vector>
using namespace std;

void determineDate(int M, int D){
    vector <string> days {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};
    vector <int> daysOfMonth {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int daysPassed = 0, dayStarted = 5, currentMonth = 0;
    for (int i = 1; i < M; i++){
        daysPassed += daysOfMonth[i];
    }
    daysPassed += D - 1;
    cout << days[(daysPassed + dayStarted) % 7] << endl;
}

int main(void){
    int test_cases = 0;
    cin >> test_cases;
    while (test_cases--){
        int M = 0, D = 0;
        cin >> M >> D;
        determineDate(M, D);
    }
    return 0;
}