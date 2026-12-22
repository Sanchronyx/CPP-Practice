#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
using namespace std;


int main(void){
    int size = 0, index = 0;
    while (cin >> size){
        if (size == 0)break;
        vector <int> arr(size, 0);
        for (int i = 0; i < size; i++){
            cin >> arr[i];
        }
        int sum = accumulate(arr.begin(), arr.end(), 0) / size;
        int output = 0;
        for (int i = 0; i < size; i++){
            output += abs(sum - arr[i]);
        }
        output /= 2;
        cout << "Set #" << ++index << endl;
        cout << "The minimum number of moves is " << output << "." << endl;
        cout << endl;
    }
    return 0;
}