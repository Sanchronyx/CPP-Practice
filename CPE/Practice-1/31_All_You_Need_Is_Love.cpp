#include <iostream>
#include <string>
using namespace std;

void isEleven (string s1, string s2){
    for (int i = 0; i < s1.length(); i++){
        
    }
}

int main(void){
    int test_case = 0, count = 1;
    cin >> test_case;
    while (test_case--){
        string s1, s2;
        getline(cin, s1);
        getline(cin, s2);
        if (s1.length() < s2.length())cout << "Pair #" << count++ << " Love is not all you need!" << endl;
        isEleven(s1, s2);
    }
    return 0;
}