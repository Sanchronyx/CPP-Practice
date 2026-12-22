#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int main(void){
    int test_cases = 0;
    string database = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    cin >> test_cases;
    cin.ignore();
    while (test_cases--){
        string license_plate;
        cin >> license_plate;
        size_t find1 = database.find(license_plate[0]), find2= database.find(license_plate[1]), find3 = database.find(license_plate[2]);
        int letter_sum = find1 * pow(26,2) + find2 * pow(26, 1) + find3 * pow(26, 0);
        int num_sum = 0, counter = 1, length = license_plate.length();
        for (int i = length-1; i > 3; i--){
            num_sum += (license_plate[i] - '0') * counter;
            counter *= 10;
        }
        int output = abs(letter_sum - num_sum);
        if (output > 100)cout << "not nice" << endl;
        else cout << "nice" << endl;
    }
    return 0;
}