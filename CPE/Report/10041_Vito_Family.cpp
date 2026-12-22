#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(void){
    int test_cases = 0;
    cin >> test_cases;
    while (test_cases--){
        int relatives = 0;
        cin >> relatives;
        vector <int> street(relatives, 0);
        for (int i = 0; i < relatives; i++){
            cin >> street[i];
        }
        sort (street.begin(), street.end());
        int middle = street[relatives/2], output = 0;
        for (int i = 0; i < relatives; i++){
            output += abs(street[i] - middle);
        }
        cout << output << endl;
    }
    return 0;
}