#include <iostream>
#include <iomanip>
using namespace std;

int main(void){
    long long int num_cuts = 0;
    while (cin >> num_cuts && num_cuts != -1){
        if (num_cuts == 1)cout << 0 << "%" << endl;
        else cout << num_cuts * 25 << "%" << endl;
    }
    return 0;
}