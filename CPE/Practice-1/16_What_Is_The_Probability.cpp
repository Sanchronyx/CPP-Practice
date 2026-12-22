#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main(void){
    int S = 0;
    cin >> S;
    while (S--){
        int N = 0, serialNumber = 0;
        double probability = 0;
        cin >> N >> probability >> serialNumber;

        if (probability == 0.0){
            cout << "0.0" << endl;
            continue;
        }

        double top = probability * pow(1-probability, serialNumber - 1);
        double bottom = 1 - pow(1-probability, N);
        cout << fixed << setprecision(4) << top/bottom << endl;
    }
    return 0;
}