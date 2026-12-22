#include <iostream>
#include <string>
using namespace std;

int main(void){
    string encryption, subsequence;
    while (cin >> subsequence >> encryption){
        int len = encryption.length(), desired_length = subsequence.length(), index = 0;
        for (int i = 0; i < len; i++){
            if (subsequence[index] == encryption[i]) index++;
            else continue;
        }  
        if (index == desired_length)cout << "Yes" << endl;
        else cout <<  "No" << endl;
    }
    return 0;   
}