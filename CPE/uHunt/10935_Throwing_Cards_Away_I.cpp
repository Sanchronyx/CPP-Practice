#include <iostream>
#include <vector>
using namespace std;

int main(void){
    int num = 0;
    while (cin >> num){
        vector <int> arr(num, 0);
        cout << "Discarded cards: ";
        for (int i = 1; i <= num; i++){
            arr[i] = i;
        }
        for (int i = 1; i <= num; i++){
            if (i >= num-1 && !arr.empty()) i = 0;
            else cout << ", ";
            if (arr.size() == 1){
                cout << "Remaining Card: " << arr[0];
            }
            else if (i % 2 == 1){
                cout << arr[i];
                arr.pop_back();
            }
        }
    }
    return 0;   
}