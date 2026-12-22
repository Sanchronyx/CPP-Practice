#include <iostream>
using namespace std;

int main(void){
    long long int hashmat = 0, enemy = 0;
    while (cin >> hashmat >> enemy){
        cout << abs(hashmat-enemy) << endl;
    }
    return 0;
}