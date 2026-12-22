#include <iostream>
using namespace std;

int find_M(int num){
    int count = 0;
    while (num > 0){
        int digit = num % 10;
        num /= 10;
        if (digit == 1)count++;
        else if (digit == 2)count += 1;
        else if (digit == 3)count += 2;
        else if (digit == 4)count += 1;
        else if (digit == 5)count += 2;
        else if (digit == 6)count += 2;
        else if (digit == 7)count += 3;
        else if (digit == 8)count += 1;
        else if (digit == 9)count += 2;
    }
    return count;
}

int find_N(int num){
    int count = 0;
    while (num > 0){
        if (num % 2 == 1)count++;
        num /= 2;

    }
    return count;
}

int main(void){
    int num_cases = 0;
    cin >> num_cases;
    while(num_cases--){
        int encryption_word = 0;
        cin >> encryption_word;
        int N = find_N(encryption_word);
        int M = find_M(encryption_word);
        cout << N << " " << M << endl;
    }
    return 0;
}










// #include <iostream>
// #include <vector>
// using namespace std;

// int convertHex (int num){
//     int counter = 0;
//     while (num > 0){
//         int digit = num % 10;
//         num /= 10;
//         if (digit == 1) counter += 1;
//         else if (digit == 2)counter += 1;
//         else if (digit == 3)counter += 2;
//         else if (digit == 4)counter += 1;
//         else if (digit == 5)counter += 2;
//         else if (digit == 6)counter += 2;
//         else if (digit == 7)counter += 3;
//         else if (digit == 8)counter += 1;
//         else if (digit == 9)counter += 2;
//     }
//     return counter;
// }

// int main(void){
//     int num_cases = 0;
//     cin >> num_cases;
//     while (num_cases--){
//         int num = 0;
//         cin >> num;
//         int b1 = num, b2 = num;
//         int b1_counter = 0;
//         while (b1 > 0){
//             if (b1 % 2 == 1)b1_counter++;
//             b1 /= 2;
//         }
//         int b2_counter = convertHex(b2);
//         cout << b1_counter << " " << b2_counter << endl;
//     }
//     return 0;
// }