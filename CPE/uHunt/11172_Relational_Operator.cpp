#include <iostream>
using namespace std;

int main(void){
    int test_cases = 0;
    cin >> test_cases;
    while (test_cases--){
        int a = 0, b = 0;
        cin >> a >> b;
        if (a > b)cout << ">" << endl;
        else if (a < b)cout << "<" << endl;
        else cout << "=" << endl;
    }
    return 0;
}