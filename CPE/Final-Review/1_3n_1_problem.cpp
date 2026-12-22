#include <iostream>
using namespace std;

int main(void){
    int a = 0, b = 0;
    while (cin >> a >> b){
        int aa = min(a,b);
        int bb = max(a,b);
        int count = 0, max_val = -1;
        for (int i = aa; i <= bb; i++){
            count = 0;
            int temp = i;
            while (temp){
                if (aa == 1 && bb == 1){
                    max_val = 0;
                    break;
                }
                count++;
                if (temp % 2 == 0)temp /= 2;
                else temp = 3*temp+1;
                if (count >= 9999999)break;
                if (temp == 1)break;
            }
            max_val = max(count, max_val);
        }
        cout << a << " " << b << " " << max_val+1 << endl;
    }
    return 0;
}














// #include <iostream>
// using namespace std;

// int main(void){
//     int inputOne = 0, inputTwo = 0;
//     while (cin >> inputOne >> inputTwo){
//         int smallest = min(inputOne, inputTwo);
//         int largest = max(inputOne, inputTwo);
//         int largest_cycle = 0;
//         for (int i = smallest; i <= largest; i++){
//             int temp = i, count = 0;
//             while (temp != 1){
//                 if (temp % 2 == 0) temp = temp/2;
//                 else temp = 3 * temp + 1;
//                 count++;
//             }
//             largest_cycle = max(count, largest_cycle);
//         }
//         cout << inputOne << " " << inputTwo << " " << largest_cycle+1 << endl;
//     }
//     return 0;
// }