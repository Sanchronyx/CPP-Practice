#include <iostream>
using namespace std;

int main(void){
    long long int S = 0, D = 0;
    while (cin >> S >> D){
        if (S == 0 && D == 0)break;
        long long current_group = 0, day = 1;
        while (day + current_group - 1 < D){
            day += current_group;
            current_group++;
        }
        cout << current_group << endl;
        
    }
    return 0;
}