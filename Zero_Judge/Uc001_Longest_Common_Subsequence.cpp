#include <iostream>
#include <string>
using namespace std;

int main(void){
    string str1, str2;
    while (getline(cin, str1), getline(cin, str2)){
        int count = 0;
        for (int i = 0; i < str1.length(); i++){
            for (int j = 0; j < str2.length() - 1; j++){
                if (str1[i] == str2[j])count++;
            }
        }
        cout << count << endl;
    }
    return 0;
}