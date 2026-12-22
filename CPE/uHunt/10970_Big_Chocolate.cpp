#include <iostream>
using namespace std;

int main(void){
    int m = 0, n = 0;
    while (cin >> n >> m){
        if (n <= 1 && m <= 1)cout << "0" << endl;
        else {
            cout << (n*m)-1 << endl;
        }
    }
    return 0;
}