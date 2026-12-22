#include <iostream>
using namespace std;

int main(void){
    char text;
    int flag = 1;
    while (cin.get(text)){
        if (text == '"'){
            if (flag == 1){
                cout << "``";
            }
            else cout << "''";
            flag = (flag + 1) % 2;
        }
        else cout << text;
    }
    return 0;
}
