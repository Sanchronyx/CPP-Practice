#include <iostream>
#include <string>
#include <map>
#include <vector>
using namespace std;

int main(void){
    map <char, vector <int>> sound_dictionary;
    sound_dictionary['c'] = {0,0,1, 1,1,0,0,1,1,1,1};
    sound_dictionary['d'] = {0,0,1,1,1,0,0,1,1,1,0};
    sound_dictionary['e'] = {0,0,1,1,1,0,0,1,1,0,0};
    sound_dictionary['f'] = {0,0,1,1,1,0,0,1,0,0,0};
    sound_dictionary['g'] = {0,0,1,1,1,0,0,0,0,0,0};
    sound_dictionary['a'] = {0,0,1,1,0,0,0,0,0,0,0};
    sound_dictionary['b'] = {0,0,1,0,0,0,0,0,0,0,0};
    sound_dictionary['C'] = {0,0,0,1,0,0,0,0,0,0,0};
    sound_dictionary['D'] = {0,1,1,1,1,0,0,1,1,1,0};
    sound_dictionary['E'] = {0,1,1,1,1,0,0,1,1,0,0};
    sound_dictionary['F'] = {0,1,1,1,1,0,0,1,0,0,0};
    sound_dictionary['G'] = {0,1,1,1,1,0,0,0,0,0,0};
    sound_dictionary['A'] = {0,1,1,1,0,0,0,0,0,0,0};
    sound_dictionary['B'] = {0,1,1,0,0,0,0,0,0,0,0};

    int test_cases =  0;
    cin >> test_cases;
    cin.ignore();
    while (test_cases--){
        vector <int> last (11, 0);
        vector <int> count (11, 0);
        string input;
        getline(cin, input);
        for (char ch : input){
            for (int i = 1; i <= 10; i++){
                if (sound_dictionary[ch][i] == 1){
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


// #include <iostream>
// #include <string>
// #include <map>
// #include <vector>
// using namespace std;

// int main(void){
//     map <char, vector <int>> sound_dictionary;
//     sound_dictionary['c'] = {0, 0, 1, 1, 1, 0, 0, 1, 1, 1, 1};
//     sound_dictionary['d'] = {0, 0, 1, 1, 1, 0, 0, 1, 1, 1, 0};
//     sound_dictionary['e'] = {0, 0, 1, 1, 1, 0, 0, 1, 1, 0, 0};
//     sound_dictionary['f'] = {0, 0, 1, 1, 1, 0, 0, 1, 0, 0, 0};
//     sound_dictionary['g'] = {0, 0, 1, 1, 1, 0, 0, 0, 0, 0, 0};
//     sound_dictionary['a'] = {0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0};
//     sound_dictionary['b'] = {0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0};
//     sound_dictionary['C'] = {0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0};
//     sound_dictionary['D'] = {0, 1, 1, 1, 1, 0, 0, 1, 1, 1, 0};
//     sound_dictionary['E'] = {0, 1, 1, 1, 1, 0, 0, 1, 1, 0, 0};
//     sound_dictionary['F'] = {0, 1, 1, 1, 1, 0, 0, 1, 0, 0, 0};
//     sound_dictionary['G'] = {0, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0};
//     sound_dictionary['A'] = {0, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0};
//     sound_dictionary['B'] = {0, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0};

//     int num_case = 0;
//     cin >> num_case;
//     cin.ignore();
//     while (num_case--){
//         string notes;
//         getline(cin, notes);
//         vector <int> last(11, 0);
//         vector <int> count(11, 0);
//         for (char ch : notes){
//             for (int i = 1; i <= 10; i++){
//                 if (sound_dictionary[ch][i] == 1){
//                     if (last[i] == 0){
//                         count[i]++;
//                         last[i] = 1;
//                     }
//                 }
//                 else last[i] = 0;
//             }
//         }
//         for (int i = 1; i <= 10; i++){
//             cout << count[i];
//             if (i <= 9)cout << ' ';
//             else cout << endl;
//         }
//     }
//     return 0;
// }