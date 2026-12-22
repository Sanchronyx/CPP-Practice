#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;

int main(void){
    int test_cases = 0;
    cin >> test_cases;
    while (test_cases--){
        int num_relatives = 0;
        cin >> num_relatives;
        vector <int> street_number(num_relatives, 0);
        for (int i = 0; i < num_relatives; i++){
            cin >> street_number[i];
        }
        sort (street_number.begin(), street_number.end());
        int median = street_number[num_relatives/2];
        int distance = 0;
        for (int i = 0; i < num_relatives; i++){
            distance += abs(street_number[i] - median);
        }
        cout << distance << endl;
    }
    return 0;
}