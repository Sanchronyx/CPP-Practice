#include <iostream>
#include <vector>
using namespace std;

void isMod(int num){
    int count = 0;
    vector <int> arr;
    while (num > 0){
        arr.push_back(num%2);
        if (num % 2 == 1)count++;
        num /= 2;
    }
    cout << "The parity of ";
    int i = arr.size()-1;
    while (i >= 0){
        cout << arr[i--];
    }
    cout << " is " << count << " (mod 2)." << endl;
}

int main(void){
    int input = 0;
    while (cin >> input){
        if (input == 0)break;
        isMod(input);
    }
    return 0;
}   