#include <iostream>
#include <vector>
using namespace std;

int arr_size = 12;

int main(void){
    int S = 0, index = 1;
    while (cin >> S && S  >= 0){
        vector <int> input_problems (arr_size, 0);
        for (int i = 0; i < arr_size; i++){
            cin >> input_problems[i];
        }
        vector <int> check_problems(arr_size, 0);
        for (int i = 0; i < arr_size; i++){
            cin >> check_problems[i];
        }
        cout << "Case " << index++ << ":" << endl;
        for (int i = 0; i < arr_size; i++){
            if (S >= check_problems[i]){
                cout << "No problem! :D" << endl;
                S -= check_problems[i];
            }
            else {
                cout << "No problem. :(" << endl;
            }
            S += input_problems[i];
        }
    }
    return 0;
}