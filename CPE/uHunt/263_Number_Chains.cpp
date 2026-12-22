#include <iostream>
#include <string>
#include <algorithm>
#include <utility>
#include <vector>
#include <unordered_set>
using namespace std;

int main(void){
    int input = 0;
    while (cin >> input && input != 0){
        int original = input, count = 0;
        unordered_set <int> seen_value;
        string num1 = to_string(input), num2 = to_string(input);
        int length = num1.length();
        bool condition = true;
        sort(num1.rbegin(), num1.rend());
        sort(num2.begin(), num2.end());
        int descend_order = stoi(num1);
        int ascend_order = stoi(num2);
        int output = descend_order - ascend_order;
        if (seen_value.count(output) > 0){
            cout << "Original number was " << original << endl;
            cout << descend_order  << " - " << ascend_order << " = " << output << endl;
            cout << "Chain length " << count << endl;
        }
        else {
            num1 = to_string(output), num2 = to_string(output);
            seen_value.insert(output);
            count++;
        }
    }
    return 0;
}



            // for (int i = 0; i < length - 1; i++){
            //     bool swapped1 = false, swapped2 = false;
            //     for (int j = 0; j < length - i - 1; j++){
            //         if (num1[j] - '0' < num1[j+1] - '0'){
            //             swap(num1[j], num1[j+1]);
            //             swapped1 = true;
            //         }
            //         if (num2[j] - '0' > num2[j+1] - '0'){
            //             swap(num2[j], num2[j+1]);
            //             swapped2 = true;
            //         }
            //         if (swapped1 == true && swapped2 == true)break;
            //     }
            // }