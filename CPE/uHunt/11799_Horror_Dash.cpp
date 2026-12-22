#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(void){
    int test_cases = 0, index = 1;
    cin >> test_cases;
    while (test_cases--){
        int num_creatures = 0;
        cin >> num_creatures;
        vector <int> speeds(num_creatures, 0);
        for (int i = 0; i < num_creatures; i++){
            cin >> speeds[i];
        }
        sort(speeds.begin(), speeds.end());
        cout << "Case " << index++ << ": " << speeds[num_creatures-1] << endl;
    }
    return 0;
}