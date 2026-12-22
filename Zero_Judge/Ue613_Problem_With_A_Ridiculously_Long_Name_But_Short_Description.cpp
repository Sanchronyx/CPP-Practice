#include <iostream>
#include <cmath>
using namespace std;

int main(void){
    int lines = 0;
    cin >> lines;
    while (lines--){
        long long int num = 0;
        cin >> num;
        num = pow(66, num);
        cout << abs(num % 100) << endl;
    }   
    return 0;
}