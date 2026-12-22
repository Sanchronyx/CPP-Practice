#include <iostream>
#include <vector>
using namespace std;

int main(void){
    int test_cases = 0;
    cin >> test_cases;
    while (test_cases--){
        int sizeArray = 0;
        cin >> sizeArray;
        vector <int> arr(sizeArray, 0);
        for (int i = 0; i < sizeArray; i++){
            cin >> arr[i];
        }
        vector <int> arrB(sizeArray, 0);
        int index = 0;
        for (int i = 1; i < sizeArray; i++){
            for (int j = 0; j < i; j++){
                if (arr[i] >= arr[j])arrB[index]++;
            }
            index++;
        }
        int sum = 0;
        for (int i = 0; i < sizeArray; i++){
            sum += arrB[i];
        }
        cout << sum << endl;
    }
    return 0;
}