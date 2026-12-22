#include <iostream>
using namespace std;

int main(void){
    long long int cuts = 0;
    while (cin >> cuts && cuts >= 0){
        long long int sum = 1;
        for (long long int i = 0; i <= cuts; i++){
            sum = sum + i;
        }
        cout << sum << endl;
    }
    return 0;
}