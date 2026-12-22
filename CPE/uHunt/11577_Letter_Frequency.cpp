#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main(void){
    int num_cases = 0;
    cin >> num_cases;
    cin.ignore();
    while (num_cases--){
        string input;
        vector <int> alphabet(26, 0);
        getline(cin, input);
        for (char ch : input){
            if (isalpha(ch)){
                ch = tolower(ch);
                alphabet[ch - 'a']++;
            }
        }
        int highest_value = 0;
        for (int i = 0; i < 26; i++){
            if (alphabet[i] > highest_value) highest_value = alphabet[i];
        }
        for (int i = 0; i < 26; i++){
            if (alphabet[i] == highest_value)cout << char(i + 'a');
        }
        cout << endl;
    }
    return 0;
}