#include <iostream>
#include <vector>
using namespace std;

int main(void){
    int test_cases = 0;
    cin >> test_cases;
    while (test_cases--){
        int arr_size = 0;
        cin >> arr_size;
        vector <int> arr(arr_size, 0);
        for (int i = 0; i < arr_size; i++){
            cin >> arr[i];
        }
        int count = 0;
        for (int i = 0; i < arr_size; i++){
            for (int j = 0; j < arr_size - i - 1; j++){
                if (arr[j] > arr[j+1]){
                    swap(arr[j], arr[j+1]);
                    count++;
                }
            }
        }
        cout << "Optimal train swapping takes " << count << " swaps." << endl;
    }
    return 0;
}