#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

const int TOTAL_NUM_GRADES = 7;

int main(void){
    double test_cases = 0, index = 0;
    cin >> test_cases;
    while (test_cases--){
        vector <int> grades(TOTAL_NUM_GRADES, 0);
        double sum = 0;
        for (int i = 0; i < TOTAL_NUM_GRADES; i++){
            cin >> grades[i];
        }
        sum += grades[0] + grades[1] + grades[2] + grades[3];
        sort (grades.begin() + 4, grades.end());
        int average = (grades[5] + grades[6]) / 2;
        sum += average;
        cout << "Case " << ++index << ": ";
        if (sum >= 90)cout << "A" << endl;
        else if (sum >= 80 && sum < 90) cout << "B" << endl;
        else if (sum >= 70 && sum < 80) cout << "C" << endl;
        else if (sum >= 60 && sum < 70) cout << "D" << endl;
        else cout << "F" << endl;
    }
    return 0;
}