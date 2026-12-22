#include <iostream>
#include <string>
#include <vector>
using namespace std;

int limit = 10;

int main(void){
    int test_cases = 0, index = 1;
    cin >> test_cases;
    while (test_cases--){
        string url;
        vector <pair<string, int>>websites(10);
        int max = 0;
        for (int i = 0; i < limit; i++){
            cin >> websites[i].first >> websites[i].second;
            if (websites[i].second > max)max = websites[i].second;
        }
        cout << "Case #" << index++ << ":" << endl;
        for (int i = 0; i < limit; i++){
            if (websites[i].second == max)cout << websites[i].first << endl;
        }
    }
    return 0;
}