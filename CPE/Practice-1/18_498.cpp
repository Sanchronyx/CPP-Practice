#include <iostream>
#include <cmath>
#include <vector>
#include <string>
#include <sstream>
using namespace std;

int main(void){
    int num = 0;
    while (cin >> num){
        string coeff;
        cin.ignore();
        getline(cin, coeff);
        stringstream ss(coeff);
        int val = 0;
        vector <int> coefficients;
        while (ss>>val){
            coefficients.push_back(val);
        }
        int n = coefficients.size() - 1;
        int sum = 0;
        for (int i = 0; i < n; i++){
            sum += coefficients[i] * (n-i) * pow(num, n-1-i);
        }
        cout << sum << endl;
    }
    return 0;
}