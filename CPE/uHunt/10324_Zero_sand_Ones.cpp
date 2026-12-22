#include <iostream>
#include <string>
using namespace std;

int main(void){
    string input;
    int index = 1;
    while (cin >> input){
        int num_tests = 0;
        cin >> num_tests;
        cout << "Case " << index++ << ":" << endl;
        while (num_tests--){
            int start = 1, end = 0;
            cin >> start >> end;
            if (start > end)swap(start, end);
            bool flag = true;
            char first = input[start];
            for (int i = start; i <= end; i++){
                if (input[i] != first)flag = false;
            }
            if (flag == true)cout << "Yes" << endl;
            else cout << "No" << endl;
        }

    }
    return 0;
}