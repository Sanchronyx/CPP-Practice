#include <iostream>
#include <map>
#include <string>
using namespace std;

int main(void){
    int num_input = 0;
    cin >> num_input;
    map <string, int> conquests;
    string country, name;
    for (int i = 0; i < num_input; i++){
        cin >> country;
        getline(cin, name);
        conquests[country]++;
    }
    for (auto it : conquests){
        cout << it.first << " " << it.second << endl;
    }
    return 0;
}