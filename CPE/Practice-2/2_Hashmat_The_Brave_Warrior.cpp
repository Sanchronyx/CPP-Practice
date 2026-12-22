#include <iostream>
using namespace std;

int main(void){
    long long int hashmat = 0, opponent = 0;
    while (cin >> hashmat >> opponent){
        cout << abs(hashmat - opponent) << endl;
    }
    return 0;
}