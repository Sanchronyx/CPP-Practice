#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
#include <cctype>
using namespace std;

int main(void){
    int test_cases = 0;
    cin >> test_cases;
    cin.ignore();
    while (test_cases--){
        string credit_card;
        getline(cin, credit_card);
        credit_card.erase(remove(credit_card.begin(), credit_card.end(), ' '), credit_card.end());
        int length = credit_card.length(), double_sum = 0, regular_sum = 0;
        for (int i = 0; i < length; i++){
            int temp = 0;
            if (i % 2 == 0){
                temp = (credit_card[i] - '0') * 2;
                while (temp > 0){
                    double_sum += temp % 10;
                    temp /= 10;
                }
            }
            else regular_sum += credit_card[i] - '0';
        }
        int total = regular_sum + double_sum;
        if (total % 10 == 0)cout << "Valid" << endl;
        else cout << "Invalid" << endl;
    }
    return 0;
}