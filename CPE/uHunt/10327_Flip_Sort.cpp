#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(void){
    int size = 0;
    while (cin >> size){
        vector <int> arr(size, 0);
        for (int i = 0; i < size; i++){
            cin >> arr[i];
        }
        int count = 0;
        for (int i = 0 ; i < size; i++){
            for (int j = 0; j < size - i - 1; j++){
                if (arr[j] > arr[j+1]) {
                    swap(arr[j], arr[j+1]);
                    count++;
                }
            }
        }
        cout << "Minimum exchange operations : " << count << endl;
    }
    return 0;
}