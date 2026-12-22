#include <iostream>
#include <vector>
#include <string>
using namespace std;

int GCD (int a, int b){
    if (b == 0)return a;
    return GCD(b, a%b);
}

int convertToDeciminal (string num){
    int n = 0;
    for (char ch : num) n = n * 2 + (ch - '0');
    return n;
}

int main(void){
    int test_cases = 0, index = 1;
    cin >> test_cases;
    cin.ignore();
    while (test_cases--){
        string inputOne, inputTwo;
        cin >> inputOne >> inputTwo;
        int convOne = convertToDeciminal(inputOne);
        int convTwo = convertToDeciminal(inputTwo);
        int output = GCD(convOne, convTwo);
        if (output > 1)cout << "Pair #" << index++ << ": All you need is love!" << endl;
        else cout << "Pair #" << index++ << ": Love is not all you need!" << endl;
    }
    return 0;
}


// #include <iostream>
// #include <vector>
// #include <string>
// using namespace std;

// int GCD (int a, int b){
//     if (b == 0)return a;
//     return GCD(b, a%b);
// }

// int convertToDecimal (string num){
//     int n = 0;
//     for (char ch : num) n = n * 2 + (ch - '0');
//     return n;
// }

// int main(void){
//     int test_cases = 0, index = 1;
//     cin >> test_cases;
//     cin.ignore();
//     while (test_cases--){
//         string inputOne, inputTwo;
//         cin >> inputOne >> inputTwo;
//         int a = convertToDecimal(inputOne);
//         int b = convertToDecimal(inputTwo);
//         int output = GCD(a,b);
//         if (output > 1)cout << "Pair #" << index++ << ": All you need is love!" << endl;
//         else cout << "Pair #" << index++ << ": Love is not all you need!" << endl;
//     }
//     return 0;
// }


// // #include <iostream>
// // #include <vector>
// // #include <numeric>
// // #include <string>
// // using namespace std;

// // int global_index = 1;

// // int convertToDecimal(string num){
// //     int n = 0;
// //     for (char ch: num) n = n*2 + (ch - '0');
// //     return n;
// // }

// // int GCD(int a, int b){
// //     if (b == 0)return a;
// //     return GCD(b, a%b);
// // }

// // int main(void){
// //     int num_cases = 0;
// //     cin >> num_cases;
// //     cin.ignore();
// //     while (num_cases--){
// //         string num1, num2;
// //         cin >> num1 >> num2;
// //         int result1 = convertToDecimal(num1);
// //         int result2 = convertToDecimal(num2);
// //         if (GCD(result1, result2) > 1)cout << "Pair #" << global_index++ << ": All you need is love!" << endl;
// //         else cout << "Pair #" << global_index++ << ": Love is not all you need!" << endl;
// //     }
// //     return 0;
// // }