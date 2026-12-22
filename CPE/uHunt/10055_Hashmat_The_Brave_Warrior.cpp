#include <iostream>
using namespace std;

int main(void){
    long long int a = 0, b = 0;
    while (cin >> a >> b){
        cout << abs(a-b) << endl;
    }
    return 0;
}