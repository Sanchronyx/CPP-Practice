#include <iostream>
using namespace std;

int main(void){
    int lines = 0;
    cin >> lines;
    while (lines--){
        int num = 0;
        cin >> num;
        if (num % 3 == 2 || num % 3 == 0)cout << "YES" << endl;
        else cout << "NO" << endl;
    }
    return 0;
}