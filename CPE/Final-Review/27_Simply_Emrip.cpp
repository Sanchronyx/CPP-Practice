#include <iostream>
#include <cmath>
using namespace std;

int main(void){
    int num = 0;
    while (cin >> num){
        int count = 0;
        for (int i = 2; i < sqrt(num)+1; i++){
            if (num % i == 0)count++;
        }
        if (count > 0)cout << num << " is not prime." << endl;
        else {
            int temp = num;
            int new_num = 0;
            while (temp > 0){
                new_num = new_num * 10 + (temp % 10);
                temp /= 10;
            }
            if (new_num == num){
                cout << num << " is prime." << endl;
                continue;
            }
            int new_count = 0;
            for (int i = 2; i < sqrt(new_num)+1; i++){
                if (new_num % i == 0)new_count++;
            }
            if (new_count > 0)cout << num << " is prime." << endl;
            else cout << num << " is emirp." << endl;
        }
    }
    return 0;
}


// #include <iostream>
// #include <cmath>
// using namespace std;

// int main(void){
//     int num = 0;
//     while (cin >> num){
//         int count = 0;
//         for (int i = 2; i < sqrt(num)+1; i++){
//             if (num % i == 0)count++;
//         }
//         if (count > 0)cout << num << " is not prime." << endl;
//         else {
//             int temp = num;
//             int new_num = 0;
//             while (temp > 0){
//                 new_num = new_num * 10 + (temp % 10);
//                 temp /= 10;
//             }
//             if (new_num == num){
//                 cout << num << " is prime." << endl;
//                 continue;
//             }
//             int new_count = 0;
//             for (int i = 2; i < sqrt(new_num)+1; i++){
//                 if (new_num % i == 0)new_count++;
//             }
//             if (new_count > 0)cout << num << " is prime." << endl;
//             else cout << num << " is emirp." << endl;
//         }
//     }
// }