#include <iostream>
#include <map>
#include <vector>
#include <algorithm>
using namespace std;

struct test_taker {
    int ID;
    int question_ID;
    int time_taken;
    char judgement;
};

int main(void){
    int num_cases = 0;
    cin >> num_cases;
    cin.ignore();
    cin.ignore();
    vector <tuple<int, int, int>> test;
    while (num_cases--){
        test_taker individual;
        cin >> individual.ID >> individual.question_ID >> individual.time_taken >> individual.judgement;
        // vector <int>::iterator it = find(test.begin(), test.end(), individual.ID);
    }
    return 0;
}