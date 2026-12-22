#include <iostream>
#include <map>
#include <string>
#include <sstream>
using namespace std;

int main(void){
    map <string, string> dictionary;
    string input;
    while (getline(cin, input)){
        if (input.empty())break;
        string normal_word, toronto_word;
        stringstream ss(input);
        ss >> normal_word >> toronto_word;
        dictionary.insert({toronto_word, normal_word});
    }
    string word;
    while (cin >> word){
        auto it = dictionary.find(word);
        if (it != dictionary.end()) cout << it->second << endl;
        else cout << "eh" << endl;
    }
    return 0;
}