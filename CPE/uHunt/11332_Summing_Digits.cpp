#include <iostream>
using namespace std;

int main(void){
    int input = 0;
    while (cin >> input){
        if (input == 0)break;
        int output = 0;
        while(1){
            if (output % 10 != output) {
                input = output;
                output = 0;
            }
            while(input > 0){
                output += input % 10;
                input /= 10;
            }
            if (output % 10 == output)break;
        }
        cout << output << endl;
    }
    return 0;
}