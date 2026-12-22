#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main(void){
    int test_case = 0, index = 1;
    cin >> test_case;
    while (test_case--){
        char dummy;
        int arr_size = 0;
        cin >> dummy >> dummy >> arr_size;
        bool negative = false;
        vector <long long int> arr;
        for (int i = 0; i < arr_size; i++){
            for (int j = 0; j < arr_size; j++){
                long long int num = 0;
                cin >> num;
                arr.push_back(num);
                if (num < 0)negative = true;
            }
        }
        if (!negative){
            vector <long long int> mirror = arr;
            reverse(mirror.begin(), mirror.end());
            if (mirror == arr)cout << "Test #" << index++ << ": Symmetric." << endl;
            else cout << "Test #" << index++ << ": Non-symmetric." << endl;
        }
        else cout << "Test #" << index++ << ": Non-symmetric." << endl;
    }
    return 0;
}