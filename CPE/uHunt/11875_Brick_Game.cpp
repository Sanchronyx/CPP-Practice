#include <iostream>
#include <vector>
#include <sstream>
#include <algorithm>
#include <string>
using namespace std;

int main(void){
    int test_cases = 0, index = 0;
    cin >> test_cases;
    cin.ignore();
    while (test_cases--){
        string input;
        getline(cin, input);
        stringstream ss(input);
        int num = 0;
        vector <int> arr;
        while (ss >> num){
            arr.push_back(num);
        }
        sort (arr.begin(), arr.end());
        int median = arr.size() / 2;
        cout << "Case " << ++index << ": " << arr[median] << endl;
    }
    return 0;
}