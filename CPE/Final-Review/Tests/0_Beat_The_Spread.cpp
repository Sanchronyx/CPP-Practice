#include <iostream>
using namespace std;

int main(void){
    int test_cases = 0;
    cin >> test_cases;
    while (test_cases--){
        int a = 0, b = 0;
        cin >> a >> b;
        if ((a+b) % 2 != 0 || a < b){
            cout << "impossible" << endl;
            continue;
        }
        cout << (a+b)/2 << " " << (a-b)/2 << endl; 
    }
    return 0;
}