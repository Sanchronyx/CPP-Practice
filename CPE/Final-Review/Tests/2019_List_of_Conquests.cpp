#include <iostream>
#include <sstream>
#include <map>
using namespace std;

int main(void){
    int num_cases = 0;
    cin >> num_cases;
    map <string, int> conquests;
    cin.ignore();
    while (num_cases--){
        string input;
        getline(cin, input);
        stringstream ss(input);
        string storage;
        ss >> storage;
        conquests[storage]++;
    }
    for (auto &it : conquests){
        cout << it.first << " " << it.second << endl;
    }
    return 0;
}