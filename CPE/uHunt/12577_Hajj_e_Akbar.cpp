#include <iostream>
#include <string>
using namespace std;

int main(void){
    string input;
    int index = 1;
    while (cin >> input){
        if (input[0] == '*')break;
        if (input == "Hajj")cout << "Case " << index++ << ": " << "Hajj-e-Akbar" << endl;
        else if (input == "Umrah")cout << "Case " << index++ << ": " << "Hajj-e-Asghar" << endl;
    }
    return 0;
}