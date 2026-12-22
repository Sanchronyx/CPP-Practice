#include <iostream>
using namespace std;

int main(void){
    int test_case = 0, index = 1;
    cin >> test_case;
    while (test_case--){
        int start = 0, end = 0;
        cin >> start >> end;
        int sum = 0;
        start = min(start, end);
        end = max(start, end);
        for (int i = start; i <= end; i++){
            if (i % 2 != 0)sum += i;
        }
        cout << "Case " << index++ << ": " << sum << endl;
    }
    return 0;
}



// #include <iostream>
// using namespace std;

// int main(void){
//     int num_cases = 0, index = 1;
//     cin >> num_cases;
//     while (num_cases--){
//         int numOne = 0, numTwo = 0;
//         cin >> numOne >> numTwo;
//         int num2 = max(numOne,numTwo), num1 = min(numOne, numTwo), sum = 0;
//         while (num1 <= num2){
//             if (num1 % 2 != 0)sum += num1;
//             num1++;
//         }
//         cout << "Case " << index++ << ": " << sum << endl;
//     }
//     return 0;
// }