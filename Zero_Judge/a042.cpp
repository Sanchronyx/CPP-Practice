#include <iostream>
using namespace std;

int main(void){
    int n = 0;
    while (cin >> n){
        cout << (n*n-n+2) << endl;
    }
    return 0;
}