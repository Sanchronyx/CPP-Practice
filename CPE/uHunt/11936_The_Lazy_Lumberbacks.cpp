#include <iostream>
using namespace std;

int main(void){
    int test_cases = 0;
    cin >> test_cases;
    while (test_cases--){
        int a = 0, b = 0, c = 0;
        cin >> a >> b >> c;
        if (a+b <= c)cout << "Wrong!!" << endl;
        else if (a+c <= b)cout << "Wrong!!" << endl;
        else if (b+c <= a)cout << "Wrong!!" << endl;
        else cout << "OK" << endl;
    }
    return 0;
}