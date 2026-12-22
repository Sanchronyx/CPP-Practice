#include <iostream>
#include <string>
using namespace std;

int main(void){
    string code;
    int test_cases = 0;
    cin >> test_cases;
    while (test_cases--){
        cin >> code;
        int length = code.length();
        if (code == "1" || code == "2" || code == "78")cout << "+" << endl;
        else if (code[length-1] == '5' && code[length-2] == '3')cout << "-" << endl;
        else if (code[length-1] == '4' && code[0] == '9')cout << "*" << endl;
        else if (code[0] == '1' && code[1] == '9' && code[2] == '0')cout << "?" << endl;
    }
    return 0;
}