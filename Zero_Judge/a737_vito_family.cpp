#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(void){
    int test_cases = 0, relatives = 0;
    cin >> test_cases;
    while (test_cases > 0){
        cin >> relatives;
        vector <int> street(relatives, 0);
        for (int i = 0; i < relatives; i++){
            cin >> street[i];
        }
        sort(street.begin(), street.end());
        int sum = 0, mid = street[relatives/2];
        for (int i = 0; i < relatives; i++){
            sum += abs(street[i] - mid);
        }
        cout << sum << endl;
        test_cases--;
    }
    return 0;
}