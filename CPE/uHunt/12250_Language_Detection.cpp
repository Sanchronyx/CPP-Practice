#include <iostream>
#include <map>
#include <string>
using namespace std;

int main(void){
    map <string, string> languages{{"HELLO", "ENGLISH"}, {"BONJOUR", "FRENCH"}, {"HOLA", "SPANISH"}, {"HALLO", "GERMAN"}, 
                                    {"CIAO", "ITALIAN"}, {"ZDRAVSTVUJTE", "RUSSIAN"}};
    int order = 1;
    string input;
    while (cin >> input){
        if (input[0] == '#') break;
        if (languages.find(input) != languages.end()){
            languages.find(input)->second;
            cout << "Case " << order++ << ": " << languages[input] << endl;
        }
        else cout << "Case " << order++ << ": " << "UNKNOWN" << endl;
    }
    return 0;
}