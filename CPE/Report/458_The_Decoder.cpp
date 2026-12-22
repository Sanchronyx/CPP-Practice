#include <iostream>
#include <string>
using namespace std;

int main(void){
    string encryption;
    while (cin >> encryption){
        int length = encryption.length();
        for  (int i = 0; i < length; i++){
            cout << char(encryption[i] - 7);
        }
        cout << endl;
    }
    return 0;
}