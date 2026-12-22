#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main(void){
    int test_cases = 0;
    cin >> test_cases;
    cin.ignore();
    while (test_cases--){
        stack <char> arr;
        bool valid = true;
        string input;
        getline(cin, input);
        for (char ch : input){
            if (isspace(ch)){
                cout << "Yes" << endl;
                continue;
            }
            if (ch == '(')arr.push(ch);
            else if (ch == '[')arr.push(ch);
            else if (ch == ')'){
                if (arr.empty() || arr.top() != '('){
                    valid = false;
                    break;
                }
                arr.pop();
            }
            else if (ch == ']'){
                if (arr.empty() || arr.top() != '['){
                    valid = false;
                    break;
                }
                arr.pop();
            }
        }
        if (valid && arr.empty())cout << "Yes" << endl;
        else cout << "No" << endl;
    }
    return 0;  
}