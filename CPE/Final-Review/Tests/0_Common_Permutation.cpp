#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main(void){
    string input1, input2;
    while (getline(cin, input1)){
        getline(cin, input2);
        vector <int> freqA(26, 0);
        vector <int> freqB(26, 0);
        for (char &ch : input1)freqA[ch - 'a']++;
        for (char &ch : input2)freqB[ch - 'a']++;
        string output;
        for (int i = 0; i < 26; i++){
            int common = 99;
            common = min(freqA[i], freqB[i]);
            for (int j = 0; j < common; j++){
                output += i + 'a';
            }
        }
        cout << output << endl;
    }
    return 0;
}