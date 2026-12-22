#include <iostream>
#include <vector>
using namespace std;

int main(void){
    int test_cases = 0;
    cin >> test_cases;
    while (test_cases--){
        int train_length = 0, counter = 0;
        cin >> train_length;
        vector <int> train(train_length, 0);
        for (int i = 0; i < train_length; i++){
            cin >> train[i];
        }
        for (int i = 0; i < train_length; i++){
            for (int j = 0; j < train_length - i - 1; j++){
                if (train[j] > train[j+1]){
                    swap(train[j], train[j+1]);
                    counter++;
                }
            }
        }
        cout << "Optimal train swapping takes " << counter <<  " swaps." << endl;
    }
    return 0;
}