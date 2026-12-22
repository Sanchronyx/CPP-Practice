#include <iostream>
#include <vector>
using namespace std;

int main(void){
    int numOne = 0, numTwo = 0;
    while(1){
        vector <int> arr;
        bool flag = true;
        if (!(cin >> numOne >> numTwo)) break;
        if (numOne == 0 && numTwo == 0) break;
        if (numTwo < 2 || numOne < 1){
            cout << "Boring!" << endl;
            continue;
        }
        if (numOne == 1){
            cout << "1" << endl;
            continue;
        }
        while (numOne > 1){
            arr.push_back(numOne);
            if (numOne % numTwo != 0){
                flag = false;
                break;
            }
            numOne = numOne / numTwo;
        }
        if (flag){
            for (int i = 0; i < arr.size(); i++){
                cout << arr[i] << " ";
            }
            cout << "1" << endl;
        }
        else cout << "Boring!" << endl;
    }
    return 0;
}