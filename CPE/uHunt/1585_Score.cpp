#include <iostream>
#include <string>
using namespace std;

int main(void){
    int test_cases = 0;
    cin >> test_cases;
    while (test_cases--){
        string xo;
        cin >> xo;
        if (xo.length() <= 0)break;
        int multiplier = 1, sum = 0;
        for (size_t i = 0; i < xo.length(); i++){
            if (xo[i] == 'O'){
                sum += multiplier;
                multiplier++;
            }
            else if (xo[i] == 'X')multiplier = 1;
        }
        cout << sum << endl;
    }
    return 0;
}