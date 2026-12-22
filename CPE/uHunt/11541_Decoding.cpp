#include <iostream>
#include <string>
using namespace std;

int main(void){
    int test_cases = 0, index = 0;
    cin >> test_cases;
    cin.ignore();
    while (test_cases--){
        string code;
        getline(cin, code);
        int length = code.length();
        cout << "Case " << ++index << ": ";
        for (int i = 0; i < length; i++){
            int letter_length = 0;
            int position = i-1;
            while (isdigit(code[i])){
                letter_length = (letter_length * 10) + (code[i] - '0');
                i++;
            }
            for (int j = 0; j < letter_length; j++){
                cout << code[position];
            }
        }
        cout << endl;
    }
    return 0;
}