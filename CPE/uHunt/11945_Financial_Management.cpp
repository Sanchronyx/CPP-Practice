#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

const int MAX_SIZE = 12;

int main(void){
    int cases = 0;
    cin >> cases;
    int copy = cases;
    while (cases--){
        vector <double> bank_statements(MAX_SIZE, 0);
        double sum = 0;
        for (int i = 0; i < MAX_SIZE; i++){
            cin >> bank_statements[i];
            sum += bank_statements[i];
        }
        double output = sum / MAX_SIZE;
        cout << copy << " $" << fixed << setprecision(2) << output << endl;
    }
    return 0;
}