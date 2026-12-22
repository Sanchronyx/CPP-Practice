#include <iostream>
#include <string>
using namespace std;

int main(void){
    string paragraph;
    bool flag = true;
    while (getline(cin, paragraph)){
        for (char ch : paragraph){
            if (ch == '"'){
                if (flag) cout << "``";
                else cout << "''";
                flag = !flag;
            }
            else cout << ch;
        }
        cout << endl;
    }
    return 0;
}