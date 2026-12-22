#include <iostream>
#include <iomanip>
using namespace std;

void bangla (long long num){
    if (num >= 10000000){
        bangla(num / 10000000);
        cout << " kuti";
        num %= 10000000;
    }
    if (num >= 100000){
        bangla (num / 100000);
        cout << " lakh";
        num %= 100000;

    }

    if (num >= 1000){
        bangla (num / 1000);
        cout << " hajar";
        num %= 1000;
    }

    if (num >= 100){
        bangla (num / 100);
        cout << " shata";
        num %= 100;
    }
    if (num) cout << " " << num;
}

int main(void){
    int index = 1;
    long long int input = 0;
    while (cin >> input){
        cout << right << setw(4) << index++ << ".";
        if (input == 0){
            cout << " 0" << endl;
            continue;
        }
        bangla (input);
        cout << endl;
    }
    return 0;
}


// // #include <iostream>
// // #include <iomanip>
// // using namespace std;

// // void bangla(long long num){
// //     if (num >= 10000000){
// //         bangla(num/10000000);
// //         cout << " kuti";
// //         num %= 10000000;
// //     }
// //     if (num >= 100000){
// //         bangla(num/100000);
// //         cout << " lakh";
// //         num %= 100000;
// //     }
// //     if (num >= 1000){
// //         bangla(num/1000);
// //         cout << " hajar";
// //         num %= 1000;
// //     }
// //     if (num >= 100){
// //         bangla(num/100);
// //         cout << " shata";
// //         num %= 100;
// //     }
// //     if (num) cout << " " << num;
// // }

// // int main(void){
// //     int long long input;
// //     int index = 1;
// //     while (cin >> input){
// //         cout << right << setw(4) << index++ << ".";
// //         if (input == 0){
// //             cout << " 0" << endl;
// //             continue;
// //         }
// //         bangla(input);
// //         cout << endl;
// //     }
// //     return 0;
// // }