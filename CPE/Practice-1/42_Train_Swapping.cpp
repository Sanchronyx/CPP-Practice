#include <iostream>
#include <vector>
using namespace std;

int main(void){
    int total_swaps = 0;
    cin >> total_swaps;
    while (total_swaps--){
        int arr_size;
        cin >> arr_size;
        vector <int> arr(arr_size, 0);
        for (int i = 0; i < arr_size; i++){
            cin >> arr[i];
        }
        int count = 0;
        for (int i = 0; i < arr_size - 1; i++){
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