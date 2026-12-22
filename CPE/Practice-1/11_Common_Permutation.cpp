#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main(void){
    string word1, word2;
    while (cin >> word1 >> word2){ 
        string result;
        sort(word1.begin(), word1.end());
        sort(word2.begin(), word2.end());
        set_intersection(word1.begin(), word1.end(), word2.begin(), word2.end(), back_inserter(result));
        cout << result << endl;
    }
}