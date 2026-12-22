#include <iostream>
using namespace std;

int main(void){
    int numOne = 0, numTwo = 0;
    while (cin >> numOne >> numTwo){
        cout << (numOne * numTwo) * 2 << endl;
    }
    return 0;
}