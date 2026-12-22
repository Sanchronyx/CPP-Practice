#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int main(void){
    int num = 0;
    cin >> num;
    vector <pair <char, int>> hands{{'c', 0}, {'d', 0}, {'e', 0}, {'f', 0}, {'g', 0}, {'a', 0}, 
        {'b', 0}, {'C', 0}, {'D', 0}, {'E', 0}, {'F', 0}, {'G', 0}, {'A', 0}, {'B', 0}};
    while (num--){
        string input;
        cin >> input;
        for (int i = 0; i < input.length(); i++){
            auto it = find_if (hands.begin(), hands.end(), [&](const pair <char, int> &p){
                return p.first == input[i];
            });
            if (it != hands.end())it->second++;
            else break;
        }
        for (const auto& pair : hands){
            cout << pair.second << " ";
        }
        cout << endl;
        for (auto& pair : hands){
            pair.second = 0;
        }
    }
    return 0;
}