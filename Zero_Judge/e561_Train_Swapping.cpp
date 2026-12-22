#include <iostream>
#include <vector>
using namespace std;

int main(void){
    int num_runs = 0, input_per_line = 0, n = 0;
    cin >> num_runs;
    while (num_runs > 0){
        cin >> input_per_line;
        vector <int> arr(input_per_line, 0);
        int count = 0;
        for (int i = 0; i < input_per_line; i++){
            cin >> n;
            arr[i] = n;
        }
        for (int i = 0; i < input_per_line - 1; i++){
            for (int j = 0; j < input_per_line - i - 1; j++){
                if (arr[j] > arr[j+1]){
                    swap(arr[j], arr[j+1]);
                    count++;
                }
            }

        }
        cout << "Optimal train swapping takes " << count << " swaps." << endl;
        num_runs--;
    }
    return 0;
}