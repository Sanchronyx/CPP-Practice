#include <iostream>
#include <vector>
#include <sstream>
#include <string>
#include <algorithm>
using namespace std;

int main(void){
    string line;
    while (getline(cin, line)){
        stringstream ss(line);
        vector <int> arr;
        int num = 0;
        while (ss >> num){
            arr.push_back(num);
        }
        int length = arr.size(), current_sum = arr[0], max_sum = arr[0];
        for (int i = 1; i < length; i++){
            current_sum = max(arr[i], current_sum + arr[i]);
            max_sum = max(max_sum, current_sum);
        }
        if (max_sum < 0)max_sum = 0;
        cout << max_sum << endl;
    }
    return 0;   
}