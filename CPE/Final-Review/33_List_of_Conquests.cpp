#include <iostream>
#include <map>
#include <string>
using namespace std;

int main(void){
    int num = 0;
    cin >> num;
    cin.ignore();
    map <string, int> countries;
    while (num--){
        string country, name;
        cin >> country;
        countries[country]++;
        getline(cin, name);
    }
    for (auto it : countries){
        cout << it.first << " " << it.second << endl;
    }
    return 0;
}


// #include <iostream>
// #include <map>
// #include <string>
// using namespace std;

// int main(void){
//     map <string, int> conquests;
//     int num = 0;
//     cin >> num;
//     cin.ignore();
//     while (num--){
//         string countries, name;
//         cin >> countries;
//         getline(cin, name);
//         conquests[countries]++;
//     }
//     for (auto &it : conquests){
//         cout << it.first << " " << it.second << endl;
//     }
    
//     return 0;
// }