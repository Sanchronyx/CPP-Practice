#include <iostream>
#include <vector>
using namespace std;

void isItBoring(int num1, int num2){
    vector <int> output;
    int placeholder = 0, count = 0;
    int flag = 0;
    while (num1 != 1){
        if (num1 % num2 == 0){
            placeholder = num1;
            num1 /= num2;
            output.push_back(placeholder);
        }
        else {
            flag = 1;
            break;
        }
    }
    if (flag == 1) cout << "Boring!" << endl;
    else {
        for (int i = 0; i < output.size(); i++){
            cout << output[i] << " ";
        }
        cout << "1" << endl;
    }
}

int main(void){
    int num1 = 0, num2 = 0;
    while (cin >> num1 >> num2){
        if (num1 == 0 || num2 == 0)cout << "Boring!" << endl;
        else isItBoring(num1, num2);
    }
    return 0;
}