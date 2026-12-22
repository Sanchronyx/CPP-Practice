#include <iostream>
#include <cmath>
using namespace std;

int main(void){
    int a = 0, b = 0;
    while (cin >> a >> b){
        if (a == 0 && b == 0)break;
        a = min(a, b);
        b = max(a, b);
        int count = 0;
        for (; a <= b; a++){
            int root = sqrt(a);
            if (root * root == a)count++;
        }
        cout << count << endl;
    }
    return 0;
}


// #include <iostream>
// #include <cmath>
// using namespace std;

// int main(void){
//     int a = 0, b = 0;
//     while (cin >> a >> b){
//         if (a == 0 && b == 0)break;
//         int aa = min(a, b);
//         int bb = max(a, b);
//         int count = 0;
//         for (; aa <= bb; aa++){
//             int root = sqrt(aa);
//             if (root * root == aa)count++;
//         }
//         cout << count << endl;
//     }
//     return 0;
// }