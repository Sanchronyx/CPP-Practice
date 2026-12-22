#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main(void){
    int test_case = 0;
    cin >> test_case;
    string line;
    cin.ignore();
    getline(cin, line);
    while (test_case--){ 
        string to_substitute = "", alphabet = "";
        getline(cin, alphabet);
        getline(cin, to_substitute);
        vector <string> lines;
        while (getline(cin, line)){
            if (line.empty())break;
            lines.push_back(line);
        }
        cout << to_substitute << endl;
        cout << alphabet << endl;
        for (const auto &sentence : lines){
            for (char ch : sentence){
                size_t index = 0;
                index = alphabet.find(ch);
                if (index != string::npos)cout << to_substitute[index];
                else cout << ch;
            }
            cout << endl;
        }
        if (test_case)cout << endl;
    }
    return 0;
}