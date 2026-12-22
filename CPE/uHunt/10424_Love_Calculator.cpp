#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int singleDigit(int num){
    while (num > 9){
        int sum = 0;
        while (num > 0){
            sum += num % 10;
            num /= 10;
        }
        num = sum;
    }
    return num;
}

int main(void){
    string nameOne, nameTwo;
    while (getline(cin, nameOne) && getline(cin, nameTwo)){
        double sumOne = 0, sumTwo = 0;
        int length1 = nameOne.length(), length2 = nameTwo.length();
        for (int i = 0; i < length1; i++){
            if (isalpha(nameOne[i])){
                nameOne[i] = tolower(nameOne[i]);
                sumOne += nameOne[i] - 'a' + 1;
            }
        }
        for (int i = 0; i < length2; i++){
            if (isalpha(nameTwo[i])){
                nameTwo[i] = tolower(nameTwo[i]);
                sumTwo += nameTwo[i] - 'a' + 1;
            }
        }
        sumOne = singleDigit(sumOne);
        sumTwo = singleDigit(sumTwo);
        double small = min(sumOne, sumTwo);
        double larger = max(sumOne, sumTwo);
        cout << fixed << setprecision(2) << small/larger * 100 << " %" << endl;
    }
    return 0;
}