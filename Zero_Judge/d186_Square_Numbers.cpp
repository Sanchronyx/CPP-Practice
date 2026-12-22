#include <iostream>
#include <cmath>
using namespace std;

// int squareNumbers(int num1, int num2){
//     int count = 0;
//     while (num1 < num2){
//         num1 = pow(num1, 2);
//         count++;
//         if (num1 == 1)num1++;
//     }
//     return count;
// }

int main(void){
    int num1 = 0, num2 = 0, result = 0;
    while (cin >> num1 >> num2){
        if (num1 == 0 && num2 == 0)break;
        result = sqrt(num2) - ceil(sqrt(num1)) + 1;
        cout << result << endl;
    }
    return 0;
}