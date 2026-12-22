#include <iostream>
#include <cmath>
using namespace std;

int squareNumbers(int a, int b){
    int count = 0;
    for (; a <= b; a++){
        int root = sqrt(a);
        if (root * root == a)count++;
    }
    return count;
}

int main(void){
    int a = 0, b = 0, output = 0;
    while (cin >> a >> b){
        if (a == 0 && b == 0)break;
        output = squareNumbers(a, b);
        cout << output << endl;
    }
    return 0;
}