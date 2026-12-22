#include <iostream>
#include <cmath>
#include <vector>
#include <sstream>
using namespace std;

int main(void){
    long long int num = 0;
    while (cin >> num){
        string coeff;
        cin.ignore();
        getline(cin, coeff);
        stringstream ss(coeff);
        long long int val = 0;
        vector <int> coefficients;
        while (ss >> val){
            coefficients.push_back(val);
        }
        long long int len = coefficients.size()-1, sum = 0;
        for (long long int i = 0; i < len; i++){
            sum = sum * num + coefficients[i] * (len - i);
        }
        cout << sum << endl;
    }
    return 0;
}

// #include <iostream>
// #include <cmath>
// #include <vector>
// #include <string>
// #include <sstream>
// using namespace std;

// int main(void){
//     long long int num = 0;
//     while (cin >> num){
//         string coeff;
//         cin.ignore();
//         getline(cin, coeff);
//         stringstream ss(coeff);
//         long long int val = 0;
//         vector <int> coefficients;
//         while (ss>>val){
//             coefficients.push_back(val);
//         }
//         long long int n = coefficients.size() - 1;
//         long long int sum = 0;
//         for (long long int i = 0; i < n; i++){
//             sum = sum * num + coefficients[i] * (n - i);
//         }
//         cout << sum << endl;
//     }
//     return 0;
// }