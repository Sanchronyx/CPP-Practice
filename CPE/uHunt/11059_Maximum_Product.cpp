#include <iostream>
#include <vector>
using namespace std;

int main(void){
    int arr_size = 0, case_number = 1;
    while (cin >> arr_size){
        vector <int> arr(arr_size, 0);
        for (int i = 0; i < arr_size; i++){
            cin >> arr[i];
        }
        long long int max = -1;
        for (int i = 0; i < arr_size; i++){
            long long int sum = 1;
            for (int j = i; j < arr_size; j++){
                sum *= arr[j];
                if (sum > max)max = sum;
            }
        }
        if (max < 0) max = 0;
        cout << "Case #" << case_number++ << ": " << "The maximum product is " << max << "." << endl << endl;
    }

    return 0;
}