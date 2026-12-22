#include <iostream>
#include <string>
#include <vector>
#include <cmath>
using namespace std;

int main(void){
    int num_codes = 0;
    cin >> num_codes;
    cin.ignore();
    while (num_codes--){
        string input;
        getline(cin, input);
        int len = input.length();
        int rowcol = sqrt(len);
        if (rowcol * rowcol != len){
            cout << "INVALID" << endl;
            continue;
        }
        else {
            for (int i = 0; i < rowcol; i++){
                for (int j = 0; j < rowcol; j++){
                    cout << input[j * rowcol + i];
                }
            }
        }
        cout << endl;
    }
    return 0;
}