#include <iostream>
#include <vector>
using namespace std;

int main(void){
    int test_cases = 0;
    cin >> test_cases;
    while (test_cases--){
        int size = 0;
        cin >> size;
        vector <int> arr(size, 0);
        vector <char> output(size, 0);
        for (int i = 0; i < size; i++){
            cin >> arr[i];
            output[i] = (char)arr[i];
            cout << output[i];
        }
        cout << endl;
    }
    return 0;
}