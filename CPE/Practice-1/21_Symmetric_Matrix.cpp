#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main(void){
    int num_arr = 0, count = 1, num_input = 0;
    cin >> num_arr;
    while (num_arr--){
        bool symmetric = true;
        string initial;
        char equals;
        cin >> initial >> equals >> num_input;
        vector <vector <long long int>> arr(num_input, vector<long long int>(num_input));
        for (int i = 0; i < num_input; i++){
            for (int j = 0; j < num_input; j++){
                cin >> arr[i][j];
                if (arr[i][j] < 0) symmetric = false;
            }
        }
        if (symmetric){
            for (int i = 0; i < num_input; i++){
                for (int j = 0; j < num_input; j++){
                    if (arr[i][j] != arr[num_input - 1 - i][num_input - 1 - j]){
                        symmetric = false;
                        break;
                    }
                }
                if (!symmetric)break;
            }
        }
        if (symmetric)cout << "Test #" << count++ << ": Symmetric." << endl;
        else cout << "Test #" << count++ << ": Non-symmetric." << endl;
    }
    return 0;   
}