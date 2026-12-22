#include <iostream>
#include <cmath>
using namespace std;

int main(void){
    long long int h_army = 0, o_army = 0;
    while (cin >> h_army >> o_army){
        cout << abs(h_army - o_army) << endl;
    }
    return 0;
}