#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main(void){
    int cases = 0, index = 0;
    while (cin >> cases && cases != 0){
        cin.ignore();
        vector <string> senOne;
        string input;
        for (int i = 0; i < cases; i++){
            getline(cin, input);
            senOne.push_back(input);
        }
        int outputCases = 0;
        cin >> outputCases;
        cin.ignore();
        vector <string> senTwo;
        while (outputCases--){
            getline(cin, input);
            senTwo.push_back(input);
        }
        bool correctAnswer = true, presentationError = true;
        for (int i = 0; i < cases; i++){
            int spaceOne = count(senOne[i].begin(), senOne[i].end(), ' ');
            int spaceTwo = count(senTwo[i].begin(), senTwo[i].end(), ' ');

            if (senOne[i] == senTwo[i]) {
                correctAnswer = true;
                presentationError = false;
            }
            else if (spaceOne != spaceTwo) {
                presentationError = true; 
                correctAnswer = false;
            }
            else {
                presentationError = false;
                correctAnswer = false;
            }
        }
        if (correctAnswer) cout << "Run #" << ++index << ": Accepted" << endl;
        if (presentationError) cout << "Run #" << ++index << ": Presentation Error" << endl;
        if (!correctAnswer && !presentationError) cout << "Run #" << ++index << ": Wrong Answer" << endl;
    }
    return 0;
}