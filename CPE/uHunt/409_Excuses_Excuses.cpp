#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main(void){
    int num_keywords = 0, num_excuses = 0, index = 0;
    while (cin >> num_keywords >> num_excuses){
        vector <string> keywords;
        vector <string> excuses;
        for (int i = 0; i < num_keywords; i++){
            string keyword;
            cin >> keyword;
            keywords.push_back(keyword);
        }
        cin.ignore();
        for (int i = 0; i < num_excuses; i++){
            string excuse;
            getline(cin, excuse);
            excuses.push_back(excuse);
        }
        vector <int> arr;
        int max = 0;
        for (int i = 0; i < num_excuses; i++){
            int tracker = 0;
            for (int j = 0; j < num_keywords; j++){
                if (excuses[i].find(keywords[j]) != string::npos)tracker++;
            }
            if (max < tracker) max = tracker;
            arr.push_back(tracker);
        }
        cout << "Excuse Set #" << ++index << endl;
        for (int i = 0; i < num_excuses; i++){
            if (arr[i] == max)cout << excuses[i] << endl;
        }
    }
    return 0;   
}