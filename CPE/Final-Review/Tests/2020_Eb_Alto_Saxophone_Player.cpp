#include <iostream>
#include <vector>
#include <map>
#include <string>
using namespace std;

int main(void){
    map <char, vector <int>> saxophone;
    saxophone['c'] = {0, 0, 1, 1, 1, 0, 0, 1, 1, 1, 1};
    saxophone['d'] = {0, 0, 1, 1, 1, 0, 0, 1, 1, 1, 0};
    saxophone['e'] = {0, 0, 1, 1, 1, 0, 0, 1, 1, 0, 0};
    saxophone['f'] = {0, 0, 1, 1, 1, 0, 0, 1, 0, 0, 0};
    saxophone['g'] = {0, 0, 1, 1, 1, 0, 0, 0, 0, 0, 0};
    saxophone['a'] = {0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0};
    saxophone['b'] = {0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0};
    saxophone['C'] = {0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0};
    saxophone['D'] = {0, 1, 1, 1, 1, 0, 0, 1, 1, 1, 0};
    saxophone['E'] = {0, 1, 1, 1, 1, 0, 0, 1, 1, 0, 0};
    saxophone['F'] = {0, 1, 1, 1, 1, 0, 0, 1, 0, 0, 0};
    saxophone['G'] = {0, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0};
    saxophone['A'] = {0, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0};
    saxophone['B'] = {0, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0};
    
    int T = 0;
    cin >> T;
    cin.ignore();
    while (T--){
        string input;
        getline(cin, input);
        vector <int> last(11, 0);
        vector <int> count(11, 0);
        for (char ch : input){
            for (int i = 1; i <= 10; i++){
                if (saxophone[ch][i] == 1){
                    if (last[i] == 0){
                        count[i]++;
                        last[i] = 1;
                    }
                }
                else last[i] = 0;
            }
        }
        for (int i = 1; i <= 10; i++){
            cout << count[i];
            if (i <= 9)cout << ' ';
            else cout << endl;
        }
    }
    return 0;
}