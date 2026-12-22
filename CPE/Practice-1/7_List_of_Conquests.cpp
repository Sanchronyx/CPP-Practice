#include <iostream>
#include <map>
using namespace std;

int main(void){
    map <string, int> countries;
    int cases = 0;
    cin >> cases;
    while (cases--){
        string country, first_name, last_name;
        cin >> country >> first_name >> last_name;
        if (countries.find(country) == countries.end())countries.insert({country, +1});
        else countries[country]++;
    }
    for (const auto& pair : countries){
        cout << pair.first << " " << pair.second << endl;
    }
    return 0;
}