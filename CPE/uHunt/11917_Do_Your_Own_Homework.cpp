#include <iostream>
#include <vector>
#include <map>
#include <string>
using namespace std;

int main(void){
    int test_cases = 0, index = 0;
    cin >> test_cases;
    while (test_cases--){
        int map_size = 0;
        cin >> map_size;
        cin.ignore();
        map <string, int> homework;
        string subject;
        int due_date = 0;
        for (int i = 0; i < map_size; i++){
            cin >> subject >> due_date;
            if (homework.find(subject) == homework.end())homework.insert({subject, due_date});
        }
        int target_date = 0;
        cin >> target_date;
        cin.ignore();
        string target_subject;
        cin >> target_subject;
        auto it = homework.find(target_subject);
        if (it != homework.end()){
            if ( it -> second <= target_date) cout << "Case " << ++index << ": " << "Yesss" << endl;
            else if (it -> second > target_date && it -> second <= target_date + 5) cout << "Case " << ++index << ": " << "Late" << endl;
            else if (it -> second > target_date + 5) cout << "Case " << ++index << ": " << "Do your own homework!" << endl;
        }
        else cout << "Case " << ++index << ": " << "Do your own homework!" << endl;
    }
    return 0;
}