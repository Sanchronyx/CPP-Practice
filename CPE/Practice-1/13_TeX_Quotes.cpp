#include <iostream>
#include <string>
using namespace std;

int main(void){
    string input;
    bool isLeftQuote = true;
    while (getline(cin, input)){
        for (char c: input){
            if (c == '"'){
                if (isLeftQuote == true){
                    cout << "``";
                    isLeftQuote = false;
                }
                else {
                    cout << "''";
                    isLeftQuote = true;
                }

            }
            else cout << c;
        }
        cout << endl;
    }
    return 0;
}