#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

int main(void){
    int input = 0;
    bool begin = true;
    while (cin >> input && input != 0){
        if (begin) {
            cout << "PERFECTION OUTPUT" << endl;
            begin = false;
        }
        int sum = 0;
        for (int i = 1; i <= input/2; i++){
            if (input % i == 0)sum += i;
        }
        if (sum > input) cout << right << setw(5) << input << "  ABUNDANT" << endl;
        else if (sum < input) cout << right << setw(5) << input << "  DEFICIENT" << endl;
        else if (sum == input) cout << right << setw(5) << input << "  PERFECT" << endl;
    }
    cout << "END OF OUTPUT" << endl;
    return 0;
}