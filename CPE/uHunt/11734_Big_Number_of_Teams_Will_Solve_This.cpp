#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main(void){
    int num_cases = 0, index = 1;
    cin >> num_cases;
    cin.ignore();
    while (num_cases--){
        string input1, input2;
        getline(cin, input1);
        getline(cin, input2);
        bool flagSpace = false;
        if (input1 == input2)cout << "Case " << index++ << ": Yes" << endl;
        else {
            if (input1.length() != input2.length()){
                input1.erase(remove(input1.begin(), input1.end(), ' '), input1.end());
                input2.erase(remove(input2.begin(), input2.end(), ' '), input2.end());
                if (input1 == input2)flagSpace = true;
            }
            if (flagSpace)cout << "Case " << index++ <<  ": Output Format Error" << endl;
            else cout << "Case " << index++ << ": Wrong Answer" << endl;
        }
    }
    return 0;
}