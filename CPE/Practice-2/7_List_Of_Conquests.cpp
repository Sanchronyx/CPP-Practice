#include <iostream>
#include <map>
#include <string>
using namespace std;

int main(void){
    int num;
    map <string, int> names;
    string country, name;
    cin >> num;
    cin.ignore();
    while (num--){
        cin >> country;
        getline(cin, name);
        names[country]++;
    }
    for (auto const& it : names){
        cout << it.first << " " << it.second << endl;
    }
    return 0;
}