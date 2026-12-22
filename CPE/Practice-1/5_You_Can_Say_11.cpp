#include <iostream>
#include <string>
#include <vector>
using namespace std;

void canYouSayEleven(string number){
    int even = 0, odd = 0;
    for (int i = 0; i < number.length(); i++){
        if (i % 2 == 0)even += number[i] - '0';
        else odd += number[i] - '0';
    }
    if (abs(even - odd) % 11 == 0)cout << number << " is a multiple of 11." << endl;
    else cout << number << " is not a multiple of 11." << endl;
}

int main(void){
    string number;
    while (cin >> number){
        if (number == "0")break;
        else  canYouSayEleven(number);
    }
}